#include <string.h>

//#include "lv_sprintf.h"

#include "screens.h"
#include "images.h"
#include "fonts.h"
#include "actions.h"
#include "vars.h"
#include "styles.h"
#include "ui.h"

#include <string.h>

objects_t objects;
lv_obj_t *tick_value_change_obj;
uint32_t active_theme_index = 0;

void create_screen_main() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.main = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff005254), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(obj, &ui_font_logisoso_54, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_radius(obj, 20, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(obj, false, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.obj0 = obj;
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 320, 240);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            add_style_style_container(obj);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xfffcf9fa), LV_PART_MAIN | LV_STATE_CHECKED);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // main_leds
                    lv_obj_t *obj = lv_obj_create(parent_obj);
                    objects.main_leds = obj;
                    lv_obj_set_pos(obj, 194, 44);
                    lv_obj_set_size(obj, 50, 153);
                    lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    add_style_style_main_temperature_container(obj);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj1 = obj;
                            lv_obj_set_pos(obj, 10, 136);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj2 = obj;
                            lv_obj_set_pos(obj, 10, 122);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj3 = obj;
                            lv_obj_set_pos(obj, 10, 108);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj4 = obj;
                            lv_obj_set_pos(obj, 10, 94);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj5 = obj;
                            lv_obj_set_pos(obj, 10, 80);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj6 = obj;
                            lv_obj_set_pos(obj, 10, 66);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj7 = obj;
                            lv_obj_set_pos(obj, 10, 52);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj8 = obj;
                            lv_obj_set_pos(obj, 10, 38);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj9 = obj;
                            lv_obj_set_pos(obj, 10, 24);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                        {
                            lv_obj_t *obj = lv_led_create(parent_obj);
                            objects.obj10 = obj;
                            lv_obj_set_pos(obj, 10, 10);
                            lv_obj_set_size(obj, 30, 5);
                            lv_led_set_color(obj, lv_color_hex(theme_colors[active_theme_index][1]));
                            lv_led_set_brightness(obj, 200);
                        }
                    }
                }
                {
                    // main_top_label
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.main_top_label = obj;
                    lv_obj_set_pos(obj, 10, 8);
                    lv_obj_set_size(obj, 300, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_font(obj, &ui_font_logisoso_24, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_width(obj, 2, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 20, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "1h 32m 42s / 430Wh");
                }
                {
                    // temperature_container
                    lv_obj_t *obj = lv_obj_create(parent_obj);
                    objects.temperature_container = obj;
                    lv_obj_set_pos(obj, 18, 44);
                    lv_obj_set_size(obj, 169, 153);
                    lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_opa(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    add_style_style_main_temperature_container(obj);
                    lv_obj_set_style_radius(obj, 30, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_FULL, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_width(obj, 3, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // temperature_label
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.temperature_label = obj;
                            lv_obj_set_pos(obj, 3, 20);
                            lv_obj_set_size(obj, 151, 58);
                            lv_obj_set_style_text_color(obj, lv_color_hex(theme_colors[active_theme_index][1]), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_logisoso_72n, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "352");
                        }
                        {
                            // setpoint_label
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.setpoint_label = obj;
                            lv_obj_set_pos(obj, 4, 85);
                            lv_obj_set_size(obj, 150, 37);
                            lv_obj_set_style_text_color(obj, lv_color_hex(theme_colors[active_theme_index][1]), LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_font(obj, &ui_font_logisoso_36, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "345°C");
                        }
                    }
                }
                {
                    // main_bottom_label
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.main_bottom_label = obj;
                    lv_obj_set_pos(obj, 10, 207);
                    lv_obj_set_size(obj, 300, LV_SIZE_CONTENT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_color(obj, lv_color_hex(0xffffffff), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_width(obj, 2, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_side(obj, LV_BORDER_SIDE_NONE, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 20, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "HRT 40°C / RT-008");
                }
                {
                    // setpoint_off_button
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    objects.setpoint_off_button = obj;
                    lv_obj_set_pos(obj, 253, 100);
                    lv_obj_set_size(obj, 50, 40);
                    lv_obj_add_event_cb(obj, action_setpoint_button_cb, LV_EVENT_SHORT_CLICKED, (void *)2);
                    add_style_style_setpoint_button(obj);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_text_font(obj, &ui_font_unicons_24, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "|");
                        }
                    }
                }
            }
        }
    }
    
    tick_screen_main();
}

void tick_screen_main() {
}

void create_screen_setpoint() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.setpoint = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    {
        lv_obj_t *parent_obj = obj;
        {
            // setpoint_container
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.setpoint_container = obj;
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 320, 240);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            add_style_style_container(obj);
            lv_obj_set_style_border_color(obj, lv_color_hex(0xffe0e0e0), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // setpoint_spinbox
                    lv_obj_t *obj = lv_spinbox_create(parent_obj);
                    objects.setpoint_spinbox = obj;
                    lv_obj_set_pos(obj, 30, 90);
                    lv_obj_set_size(obj, 73, 53);
                    lv_spinbox_set_digit_format(obj, 3, 0);
                    lv_spinbox_set_range(obj, 0, 999);
                    lv_spinbox_set_rollover(obj, false);
                    lv_spinbox_set_step(obj, 5);
                    lv_spinbox_set_value(obj, 350);
                    add_style_style_setpoint_spinbox(obj);
                }
                {
                    // setpoint_plus_button
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    objects.setpoint_plus_button = obj;
                    lv_obj_set_pos(obj, 46, 50);
                    lv_obj_set_size(obj, 40, 40);
                    lv_obj_add_event_cb(obj, action_setpoint_plus_button_short_clicked_cb, LV_EVENT_SHORT_CLICKED, (void *)0);
                    add_style_style_setpoint_button(obj);
                    lv_obj_set_style_radius(obj, 20, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, -4, 1);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_text_font(obj, &ui_font_unicons_24, LV_PART_MAIN | LV_STATE_CHECKED);
                            lv_obj_set_style_text_font(obj, &ui_font_unicons_24, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "^");
                        }
                    }
                }
                {
                    // setpoint_minus_button
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    objects.setpoint_minus_button = obj;
                    lv_obj_set_pos(obj, 46, 150);
                    lv_obj_set_size(obj, 40, 40);
                    lv_obj_add_event_cb(obj, action_setpoint_minus_button_short_clicked_cb, LV_EVENT_SHORT_CLICKED, (void *)0);
                    add_style_style_setpoint_button(obj);
                    lv_obj_set_style_radius(obj, 20, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, -4, 1);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_text_font(obj, &ui_font_unicons_24, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "_");
                        }
                    }
                }
                {
                    // setpoint_1_button
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    objects.setpoint_1_button = obj;
                    lv_obj_set_pos(obj, 221, 32);
                    lv_obj_set_size(obj, 50, 40);
                    lv_obj_add_event_cb(obj, action_setpoint_button_cb, LV_EVENT_SHORT_CLICKED, (void *)1);
                    lv_obj_add_event_cb(obj, action_setpoint_button_cb, LV_EVENT_LONG_PRESSED, (void *)1);
                    add_style_style_setpoint_button(obj);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // setpoint_1_label
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.setpoint_1_label = obj;
                            lv_obj_set_pos(obj, -6, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_label_set_text(obj, "330");
                        }
                    }
                }
                {
                    // setpoint_2_button
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    objects.setpoint_2_button = obj;
                    lv_obj_set_pos(obj, 221, 99);
                    lv_obj_set_size(obj, 50, 40);
                    lv_obj_add_event_cb(obj, action_setpoint_button_cb, LV_EVENT_SHORT_CLICKED, (void *)1);
                    lv_obj_add_event_cb(obj, action_setpoint_button_cb, LV_EVENT_LONG_PRESSED, (void *)1);
                    add_style_style_setpoint_button(obj);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // setpoint_2_label
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.setpoint_2_label = obj;
                            lv_obj_set_pos(obj, -6, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_text_font(obj, &ui_font_logisoso_24, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "350");
                        }
                    }
                }
                {
                    // setpoint_3_button
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    objects.setpoint_3_button = obj;
                    lv_obj_set_pos(obj, 221, 162);
                    lv_obj_set_size(obj, 50, 40);
                    lv_obj_add_event_cb(obj, action_setpoint_button_cb, LV_EVENT_SHORT_CLICKED, (void *)1);
                    lv_obj_add_event_cb(obj, action_setpoint_button_cb, LV_EVENT_LONG_PRESSED, (void *)1);
                    add_style_style_setpoint_button(obj);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            // setpoint_3_label
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            objects.setpoint_3_label = obj;
                            lv_obj_set_pos(obj, -6, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_text_font(obj, &ui_font_logisoso_24, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "380");
                        }
                    }
                }
                {
                    // setpoint_apply_button
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    objects.setpoint_apply_button = obj;
                    lv_obj_set_pos(obj, 107, 97);
                    lv_obj_set_size(obj, 50, 40);
                    lv_obj_add_event_cb(obj, action_setpoint_apply_button_cb, LV_EVENT_SHORT_CLICKED, (void *)0);
                    add_style_style_setpoint_button(obj);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffc9e2f5), LV_PART_MAIN | LV_STATE_CHECKED);
                    lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 1, 1);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_text_font(obj, &ui_font_unicons_24, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "C");
                        }
                    }
                }
            }
        }
    }
    
    tick_screen_setpoint();
}

void tick_screen_setpoint() {
}

void create_screen_options() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.options = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    {
        lv_obj_t *parent_obj = obj;
        {
            // settings_container
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.settings_container = obj;
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 320, 240);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            add_style_style_container(obj);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // settings_subcontainer
                    lv_obj_t *obj = lv_obj_create(parent_obj);
                    objects.settings_subcontainer = obj;
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, 320, 201);
                    lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    add_style_style_container(obj);
                    lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 174, 25);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            add_style_style_options_label(obj);
                            lv_label_set_text(obj, "Dark mode:");
                        }
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 194, 78);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            add_style_style_options_label(obj);
                            lv_label_set_text(obj, "Standby\ntimeout[s]");
                        }
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 194, 143);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            add_style_style_options_label(obj);
                            lv_label_set_text(obj, "Sleep\ntimeout[s]");
                        }
                        {
                            lv_obj_t *obj = lv_switch_create(parent_obj);
                            lv_obj_set_pos(obj, 248, 20);
                            lv_obj_set_size(obj, 50, 25);
                            lv_obj_add_event_cb(obj, action_options_switch_dark_cb, LV_EVENT_VALUE_CHANGED, (void *)0);
                            lv_obj_add_state(obj, LV_STATE_CHECKED);
                        }
                        {
                            // sleep_textarea
                            lv_obj_t *obj = lv_textarea_create(parent_obj);
                            objects.sleep_textarea = obj;
                            lv_obj_set_pos(obj, 258, 141);
                            lv_obj_set_size(obj, 40, 36);
                            lv_textarea_set_accepted_chars(obj, "0123456789");
                            lv_textarea_set_max_length(obj, 3);
                            lv_textarea_set_text(obj, "300");
                            lv_textarea_set_one_line(obj, true);
                            lv_textarea_set_password_mode(obj, false);
                            add_style_style_options_textarea(obj);
                        }
                        {
                            // standby_textarea
                            lv_obj_t *obj = lv_textarea_create(parent_obj);
                            objects.standby_textarea = obj;
                            lv_obj_set_pos(obj, 258, 76);
                            lv_obj_set_size(obj, 40, 36);
                            lv_textarea_set_accepted_chars(obj, "0123456789");
                            lv_textarea_set_max_length(obj, 3);
                            lv_textarea_set_text(obj, "180");
                            lv_textarea_set_one_line(obj, true);
                            lv_textarea_set_password_mode(obj, false);
                            add_style_style_options_textarea(obj);
                        }
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 10, 145);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            add_style_style_options_label(obj);
                            lv_label_set_text(obj, "Standby\ntemperature[°C]:");
                        }
                        {
                            // standby_temperature_textarea
                            lv_obj_t *obj = lv_textarea_create(parent_obj);
                            objects.standby_temperature_textarea = obj;
                            lv_obj_set_pos(obj, 107, 143);
                            lv_obj_set_size(obj, 40, 36);
                            lv_textarea_set_accepted_chars(obj, "0123456789");
                            lv_textarea_set_max_length(obj, 3);
                            lv_textarea_set_text(obj, "200");
                            lv_textarea_set_one_line(obj, true);
                            lv_textarea_set_password_mode(obj, false);
                            add_style_style_options_textarea(obj);
                        }
                    }
                }
                {
                    lv_obj_t *obj = lv_button_create(parent_obj);
                    lv_obj_set_pos(obj, 120, 210);
                    lv_obj_set_size(obj, 80, 25);
                    add_style_style_options_button(obj);
                    {
                        lv_obj_t *parent_obj = obj;
                        {
                            lv_obj_t *obj = lv_label_create(parent_obj);
                            lv_obj_set_pos(obj, 0, 0);
                            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                            lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                            lv_label_set_text(obj, "Store");
                        }
                    }
                }
            }
        }
    }
    
    tick_screen_options();
}

void tick_screen_options() {
}

void create_screen_chart_screen() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.chart_screen = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 320, 240);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            add_style_style_container(obj);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_CHECKED);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_scale_create(parent_obj);
                    objects.obj11 = obj;
                    lv_obj_set_pos(obj, 2, 19);
                    lv_obj_set_size(obj, 22, 205);
                    lv_scale_set_mode(obj, LV_SCALE_MODE_VERTICAL_LEFT);
                    lv_scale_set_range(obj, 0, 500);
                    lv_scale_set_total_tick_count(obj, 21);
                    lv_scale_set_major_tick_every(obj, 5);
                    lv_scale_set_label_show(obj, true);
                    add_style_style_chart_scale(obj);
                    lv_obj_set_style_text_color(obj, lv_color_hex(theme_colors[active_theme_index][5]), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                    lv_obj_set_style_line_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // chart
                    lv_obj_t *obj = lv_chart_create(parent_obj);
                    objects.chart = obj;
                    lv_obj_set_pos(obj, 25, 10);
                    lv_obj_set_size(obj, 270, 220);
                    add_style_style_chart(obj);
                    lv_obj_set_style_line_width(obj, 4, LV_PART_ITEMS | LV_STATE_DEFAULT);
                }
                {
                    // power_scale
                    lv_obj_t *obj = lv_scale_create(parent_obj);
                    objects.power_scale = obj;
                    lv_obj_set_pos(obj, 296, 19);
                    lv_obj_set_size(obj, 22, 205);
                    lv_scale_set_mode(obj, LV_SCALE_MODE_VERTICAL_RIGHT);
                    lv_scale_set_range(obj, 0, 100);
                    lv_scale_set_total_tick_count(obj, 21);
                    lv_scale_set_major_tick_every(obj, 5);
                    lv_scale_set_label_show(obj, true);
                    add_style_style_chart_scale(obj);
                    lv_obj_set_style_text_color(obj, lv_color_hex(theme_colors[active_theme_index][4]), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_color(obj, lv_color_hex(theme_colors[active_theme_index][4]), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_line_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
    }
    
    tick_screen_chart_screen();
}

void tick_screen_chart_screen() {
}

void create_screen_info() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.info = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_obj_create(parent_obj);
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 320, 240);
            lv_obj_set_style_pad_left(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_right(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_pad_bottom(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_radius(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
            add_style_style_container(obj);
            lv_obj_set_style_bg_opa(obj, 255, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // info_table
                    lv_obj_t *obj = lv_table_create(parent_obj);
                    objects.info_table = obj;
                    lv_obj_set_pos(obj, 5, 5);
                    lv_obj_set_size(obj, 310, 230);
                    add_style_info_table(obj);
                }
            }
        }
    }
    
    tick_screen_info();
}

void tick_screen_info() {
}

void change_color_theme(uint32_t theme_index) {
    active_theme_index = theme_index;
    
    lv_style_set_text_color(get_style_style_container_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_style_container_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_text_color(get_style_style_setpoint_button_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_border_color(get_style_style_setpoint_button_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_style_setpoint_button_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_bg_color(get_style_style_setpoint_button_MAIN_CHECKED(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_text_color(get_style_style_setpoint_button_MAIN_CHECKED(), lv_color_hex(theme_colors[theme_index][3]));
    
    lv_style_set_text_color(get_style_style_setpoint_label_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_text_color(get_style_style_setpoint_spinbox_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_style_setpoint_spinbox_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_text_color(get_style_style_options_label_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_border_color(get_style_style_main_temperature_container_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_text_color(get_style_style_main_temperature_container_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_text_color(get_style_style_options_button_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_border_color(get_style_style_options_button_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_style_options_button_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_bg_color(get_style_style_options_button_MAIN_CHECKED(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_text_color(get_style_style_options_button_MAIN_CHECKED(), lv_color_hex(theme_colors[theme_index][3]));
    
    lv_style_set_text_color(get_style_style_options_textarea_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_style_options_textarea_MAIN_FOCUSED(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_text_color(get_style_style_options_textarea_MAIN_FOCUSED(), lv_color_hex(theme_colors[theme_index][3]));
    
    lv_style_set_bg_color(get_style_style_chart_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_line_color(get_style_style_chart_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_line_color(get_style_style_chart_ITEMS_DEFAULT(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_text_color(get_style_style_chart_scale_INDICATOR_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_line_color(get_style_style_chart_scale_INDICATOR_DEFAULT(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_line_color(get_style_style_chart_scale_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_line_color(get_style_style_chart_scale_ITEMS_DEFAULT(), lv_color_hex(theme_colors[theme_index][2]));
    
    lv_style_set_text_color(get_style_style_info_textarea_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_style_info_textarea_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_bg_color(get_style_style_kb_textarea_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_text_color(get_style_style_kb_textarea_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_info_table_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_text_color(get_style_info_table_MAIN_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_style_set_bg_color(get_style_info_table_ITEMS_DEFAULT(), lv_color_hex(theme_colors[theme_index][0]));
    
    lv_style_set_text_color(get_style_info_table_ITEMS_DEFAULT(), lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj1, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj2, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj3, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj4, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj5, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj6, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj7, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj8, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj9, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_led_set_color(objects.obj10, lv_color_hex(theme_colors[theme_index][1]));
    
    lv_obj_set_style_text_color(objects.temperature_label, lv_color_hex(theme_colors[theme_index][1]), LV_PART_MAIN | LV_STATE_DEFAULT);
    
    lv_obj_set_style_text_color(objects.setpoint_label, lv_color_hex(theme_colors[theme_index][1]), LV_PART_MAIN | LV_STATE_DEFAULT);
    
    lv_obj_set_style_text_color(objects.obj11, lv_color_hex(theme_colors[theme_index][5]), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    
    lv_obj_set_style_text_color(objects.power_scale, lv_color_hex(theme_colors[theme_index][4]), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    
    lv_obj_set_style_text_color(objects.power_scale, lv_color_hex(theme_colors[theme_index][4]), LV_PART_MAIN | LV_STATE_DEFAULT);
    
    lv_obj_invalidate(objects.main);
    lv_obj_invalidate(objects.setpoint);
    lv_obj_invalidate(objects.options);
    lv_obj_invalidate(objects.chart_screen);
    lv_obj_invalidate(objects.info);
}


uint32_t theme_colors[3][7] = {
    { 0xff005254, 0xffffffff, 0xfffcf9ea, 0xff010c60, 0xff52aeff, 0xffff7070, 0xff04fb5a },
    { 0xff005254, 0xffffffff, 0xfffcf9ea, 0xff010c60, 0xff52aeff, 0xffff7070, 0xff04fb5a },
    { 0xfffcf9ea, 0xff010c60, 0xff003436, 0xffffffff, 0xff52aeff, 0xffff7070, 0xff04fb5a },
};


typedef void (*tick_screen_func_t)();
tick_screen_func_t tick_screen_funcs[] = {
    tick_screen_main,
    tick_screen_setpoint,
    tick_screen_options,
    tick_screen_chart_screen,
    tick_screen_info,
};
void tick_screen(int screen_index) {
    tick_screen_funcs[screen_index]();
}
void tick_screen_by_id(enum ScreensEnum screenId) {
    tick_screen_funcs[screenId - 1]();
}

void create_screens() {
    lv_disp_t *dispp = lv_disp_get_default();
    lv_theme_t *theme = lv_theme_default_init(dispp, lv_palette_main(LV_PALETTE_BLUE), lv_palette_main(LV_PALETTE_RED), false, LV_FONT_DEFAULT);
    lv_disp_set_theme(dispp, theme);
    
    create_screen_main();
    create_screen_setpoint();
    create_screen_options();
    create_screen_chart_screen();
    create_screen_info();
}



