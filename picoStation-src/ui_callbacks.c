#include "ui.h"
#include "ui_callbacks.h"

uint16_t setpoint = 0;
p_setpoint_change_cb_t p_setpoint_cb = NULL;

typedef enum {
    ID_DUMMY=0,
    ID_SETPOINT_X,
    ID_POWER_OFF
} ui_button_ids;

typedef enum {
    ID_TEXTAREA_STANDBY_TEMP,
    ID_TEXTAREA_SLEEP,
    ID_TEXTAREA_STANDBY
} ui_textarea_ids_t;

static int32_t options_container_height;

static unsigned text_to_decimal(const char * text, uint8_t max_length) {
    
    if (text == NULL) return 0;
    
    unsigned value = 0;
    uint8_t i = 0;
    while ((text[i] != 0) && (i < max_length)) {
        value = value * 10;
        if (text[i] < '0') return 0;
        if (text[i] > '9') return 0;
        value += text[i] - '0';
        i++;
    }
    return value;
}


/*Create an numeric keyboard map*/
static lv_obj_t * kb;
static const char * kb_map[] = {"1", "2", "3", "4", "\n",
                                "5", "6", "7", "8", "\n",
                                LV_SYMBOL_LEFT, "9", "0",  LV_SYMBOL_RIGHT, "\n",
                                LV_SYMBOL_OK, LV_SYMBOL_BACKSPACE, LV_SYMBOL_CLOSE, NULL
                               };

/*Set the relative width of the buttons and other controls*/
static const lv_buttonmatrix_ctrl_t kb_ctrl[] = {LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4,
                                                 LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4,
                                                 LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4,
                                                 LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4, LV_BUTTONMATRIX_CTRL_WIDTH_4
                                                };
//textarea to use with keyboard if needed
static lv_obj_t * ta;

void action_setpoint_textarea_cb(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    ui_textarea_ids_t textarea_id = (ui_textarea_ids_t) lv_event_get_user_data(e);
    lv_obj_t * obj = lv_event_get_target_obj(e);
    lv_obj_t * parent_container = lv_obj_get_parent(obj);
    //todo how to find the container as it has no dedicated class
    while ((parent_container) && 
            !lv_obj_check_type(parent_container, &lv_obj_class))
            parent_container = lv_obj_get_parent(parent_container);

    if(code == LV_EVENT_CLICKED) {
        if (kb == NULL) {
            options_container_height = lv_obj_get_height(parent_container);
            //lv_obj_set_height(parent_container, options_container_height + LV_VER_RES / 2);
            kb = lv_keyboard_create(parent_container);
            //kb = lv_keyboard_create(lv_screen_active());
            lv_keyboard_set_map(kb, LV_KEYBOARD_MODE_NUMBER, kb_map, kb_ctrl);
            lv_keyboard_set_mode(kb, LV_KEYBOARD_MODE_NUMBER);

        }
        lv_keyboard_set_textarea(kb, obj);
        lv_obj_set_height(kb, LV_VER_RES / 2);
        lv_obj_set_width(kb, LV_HOR_RES - 40);
        lv_obj_update_layout(parent_container);
        lv_obj_update_layout(kb);
        //lv_obj_set_height(parent_container, LV_VER_RES - lv_obj_get_height(kb));
        lv_textarea_set_cursor_pos(obj, LV_TEXTAREA_CURSOR_LAST);
        int32_t textarea_y = lv_obj_get_y(obj) - lv_obj_get_height(obj);
        lv_obj_set_y(kb, textarea_y);
        int32_t test = lv_obj_get_y(kb);
        lv_obj_set_x(kb, 0);
        //lv_obj_align_to(kb, obj, LV_ALIGN_OUT_BOTTOM_MID, 0, 0);
        lv_obj_scroll_to_view_recursive(kb, LV_ANIM_ON);
        //lv_obj_scroll_to(parent_container, 0, textarea_y, LV_ANIM_ON);*/


        
    }
    
    if((code == LV_EVENT_DEFOCUSED) ||
       (code == LV_EVENT_CANCEL) ||
       (code == LV_EVENT_READY)) {
        if(kb) {
            lv_obj_del(kb);
            kb = NULL;
            lv_obj_set_height(parent_container, options_container_height);
        }
        //remove focus if cancel or ok pressed
        char temp[4];
        lv_obj_remove_state(obj, LV_STATE_FOCUSED);

        if ((textarea_id == ID_TEXTAREA_STANDBY_TEMP) && 
            (text_to_decimal(lv_textarea_get_text(obj), 3 ) > UI_MAX_STANDBY)) {
            lv_snprintf(temp, 4, "%d", UI_MAX_STANDBY);
            lv_textarea_set_text(obj, temp);
        }
        if (code == LV_EVENT_READY) {

        }
    }
}

void action_options_switch_dark_cb(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    lv_obj_t * obj = lv_event_get_target_obj(e);
    if(code == LV_EVENT_VALUE_CHANGED) {
        if (lv_obj_has_state(obj, LV_STATE_CHECKED)) {
            // switch to dark theme
            change_color_theme(THEME_ID_DARK);
            lv_obj_invalidate(lv_scr_act());
        } else {
            //switch to light theme
            change_color_theme(THEME_ID_LIGHT);
            lv_obj_invalidate(lv_scr_act());
        }
    }
}


void action_setpoint_apply_button_cb(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    lv_obj_t * button = lv_event_get_target_obj(e);
    if(code == LV_EVENT_SHORT_CLICKED) {
        int32_t value= lv_spinbox_get_value(objects.setpoint_spinbox);
        if (value > 0)
            lv_obj_remove_state(objects.setpoint_off_button, LV_STATE_CHECKED);

        lv_label_set_text_fmt(objects.setpoint_label, "%d°C", value);

        lv_obj_add_state(button, LV_STATE_CHECKED);
        
        setpoint = (uint16_t) value;
        
        if (p_setpoint_cb != NULL)
            (*p_setpoint_cb)(setpoint);

    };
}


void action_setpoint_plus_button_short_clicked_cb(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    if(code == LV_EVENT_SHORT_CLICKED || code  == LV_EVENT_LONG_PRESSED_REPEAT) {
        lv_spinbox_increment(objects.setpoint_spinbox);
        lv_obj_remove_state(objects.setpoint_1_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_2_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_3_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_off_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_apply_button, LV_STATE_CHECKED);
    }
}

void action_setpoint_minus_button_short_clicked_cb(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    if(code == LV_EVENT_SHORT_CLICKED || code  == LV_EVENT_LONG_PRESSED_REPEAT) {
        lv_spinbox_decrement(objects.setpoint_spinbox);
        lv_obj_remove_state(objects.setpoint_1_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_2_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_3_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_off_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_apply_button, LV_STATE_CHECKED);
    }
}

void ta_event_cb(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    if(code == LV_EVENT_CLICKED || code == LV_EVENT_FOCUSED) {
        /*Focus on the clicked text area*/
        if(kb != NULL) lv_keyboard_set_textarea(kb, ta);
    } else if (code == LV_EVENT_READY) {
        lv_obj_t *button = (lv_obj_t*) lv_event_get_user_data(e);
        if (button != NULL) {
            lv_label_set_text_fmt(lv_obj_get_child_by_type(button, 0, &lv_label_class), "%s", lv_textarea_get_text(ta));
        }
        if (kb != NULL) {
            lv_obj_del(kb);
            kb = NULL;
        }
        if (ta != NULL) {
            lv_obj_del(ta);
            ta = NULL;
        }
        
    } else if (code == LV_EVENT_CANCEL) {
        if (kb != NULL) {
            lv_obj_del(kb);
            kb = NULL;
        }
        if (ta != NULL) {
            lv_obj_del(ta);
            ta = NULL;
        }
    }
}

void action_setpoint_button_cb(lv_event_t * e) {
    lv_event_code_t code = lv_event_get_code(e);
    lv_obj_t * button = lv_event_get_target_obj(e);
    ui_button_ids id = (ui_button_ids) lv_event_get_user_data(e);

    if(code == LV_EVENT_SHORT_CLICKED) {
        lv_obj_remove_state(objects.setpoint_1_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_2_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_3_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_off_button, LV_STATE_CHECKED);
        lv_obj_remove_state(objects.setpoint_apply_button, LV_STATE_DISABLED);
        lv_obj_remove_state(objects.setpoint_apply_button, LV_STATE_CHECKED);

        if (id == ID_SETPOINT_X) {
            lv_obj_t * label = lv_obj_get_child_by_type(button, 0, &lv_label_class);
            int32_t value= text_to_decimal(lv_label_get_text(label), 3);
            lv_spinbox_set_value(objects.setpoint_spinbox, value);
                    
            lv_label_set_text_fmt(objects.setpoint_label, "%d°C", value);
        
            setpoint = (uint16_t) value;
        
            if (p_setpoint_cb != NULL)
                (*p_setpoint_cb)(setpoint);

        }
        if (button == objects.setpoint_off_button) {
            lv_spinbox_set_value(objects.setpoint_spinbox, 0);
            lv_label_set_text_fmt(objects.setpoint_label, "OFF");
            setpoint = 0;
            if (p_setpoint_cb != NULL)
                (*p_setpoint_cb)(setpoint);

        }
        lv_obj_add_state(button, LV_STATE_CHECKED);
    }
    if((code == LV_EVENT_LONG_PRESSED) &&
        (id == ID_SETPOINT_X))  {
        
        // create keyboard with textarea

        if (kb == NULL) {
            //container_height = lv_obj_get_height(parent_container);
            //lv_obj_set_height(parent_container, options_container_hei ght + LV_VER_RES / 2);
            kb = lv_keyboard_create(objects.setpoint_container);
            //kb = lv_keyboard_create(lv_screen_active());
            lv_keyboard_set_map(kb, LV_KEYBOARD_MODE_NUMBER, kb_map, kb_ctrl);
            lv_keyboard_set_mode(kb, LV_KEYBOARD_MODE_NUMBER);
            lv_obj_set_height(kb, LV_VER_RES / 2);
            lv_obj_set_width(kb, LV_HOR_RES - 40);
            lv_obj_update_layout(kb);
        }
        if (ta == NULL) {
            ta = lv_textarea_create(objects.setpoint_container);
            //lv_obj_align(ta, LV_ALIGN_TOP_LEFT, 10, 10);
            lv_textarea_set_one_line(ta, true);
            lv_obj_add_event_cb(ta, ta_event_cb, LV_EVENT_ALL, button);
            //lv_textarea_set_placeholder_text(ta, "Enter setpoin");
            lv_obj_set_size(ta, LV_HOR_RES - 40, LV_VER_RES / 8);
            lv_obj_align_to(ta, kb, LV_ALIGN_OUT_TOP_MID, 0, 0);
            
        }
        lv_keyboard_set_textarea(kb, ta);
        lv_obj_update_layout(objects.setpoint_container);
        //lv_obj_set_height(parent_container, LV_VER_RES - lv_obj_get_height(kb));
        lv_textarea_set_cursor_pos(ta, LV_TEXTAREA_CURSOR_LAST);
        /*int32_t textarea_y = lv_obj_get_y(obj) - lv_obj_get_height(obj);
        lv_obj_set_y(kb, textarea_y);
        int32_t test = lv_obj_get_y(kb);
        lv_obj_set_x(kb, 0);
        //lv_obj_align_to(kb, obj, LV_ALIGN_OUT_BOTTOM_MID, 0, 0);*/
        lv_obj_scroll_to_view_recursive(kb, LV_ANIM_ON);
        //lv_obj_scroll_to(parent_container, 0, textarea_y, LV_ANIM_ON);*/

        
    }
    
}


void ui_init_callbacks() {
    lv_obj_add_event_cb(objects.sleep_textarea, action_setpoint_textarea_cb, LV_EVENT_ALL, (void *) ID_TEXTAREA_SLEEP);
    lv_obj_add_event_cb(objects.standby_textarea, action_setpoint_textarea_cb, LV_EVENT_ALL, (void *) ID_TEXTAREA_STANDBY);
    lv_obj_add_event_cb(objects.standby_temperature_textarea, action_setpoint_textarea_cb, LV_EVENT_ALL, (void *) ID_TEXTAREA_STANDBY_TEMP);

}