#include "styles.h"
#include "images.h"
#include "fonts.h"

#include "ui.h"
#include "screens.h"

//
// Style: style_container
//

void init_style_style_container_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_font(style, &ui_font_logisoso_14);
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_opa(style, 255);
};

lv_style_t *get_style_style_container_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_container_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_style_container(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_container_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_style_container(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_container_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: style_setpoint_button
//

void init_style_style_setpoint_button_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_opa(style, 255);
    lv_style_set_text_font(style, &ui_font_logisoso_24);
    lv_style_set_radius(style, 10);
    lv_style_set_border_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_border_opa(style, 255);
    lv_style_set_border_width(style, 1);
    lv_style_set_border_side(style, LV_BORDER_SIDE_FULL);
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
};

lv_style_t *get_style_style_setpoint_button_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_setpoint_button_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_style_setpoint_button_MAIN_CHECKED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][3]));
    lv_style_set_text_opa(style, 255);
};

lv_style_t *get_style_style_setpoint_button_MAIN_CHECKED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_setpoint_button_MAIN_CHECKED(style);
    }
    return style;
};

void add_style_style_setpoint_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_setpoint_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_style_setpoint_button_MAIN_CHECKED(), LV_PART_MAIN | LV_STATE_CHECKED);
};

void remove_style_style_setpoint_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_setpoint_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_style_setpoint_button_MAIN_CHECKED(), LV_PART_MAIN | LV_STATE_CHECKED);
};

//
// Style: style_setpoint_label
//

void init_style_style_setpoint_label_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_opa(style, 255);
    lv_style_set_text_font(style, &ui_font_logisoso_36);
};

lv_style_t *get_style_style_setpoint_label_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_setpoint_label_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_style_setpoint_label(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_setpoint_label_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_style_setpoint_label(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_setpoint_label_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: style_setpoint_spinbox
//

void init_style_style_setpoint_spinbox_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_opa(style, 255);
    lv_style_set_text_font(style, &ui_font_logisoso_36);
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_border_side(style, LV_BORDER_SIDE_NONE);
};

lv_style_t *get_style_style_setpoint_spinbox_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_setpoint_spinbox_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_style_setpoint_spinbox(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_setpoint_spinbox_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_style_setpoint_spinbox(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_setpoint_spinbox_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: style_options_label
//

void init_style_style_options_label_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_opa(style, 255);
    lv_style_set_text_font(style, &ui_font_logisoso_14);
};

lv_style_t *get_style_style_options_label_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_options_label_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_style_options_label(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_options_label_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_style_options_label(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_options_label_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: style_main_temperature_container
//

void init_style_style_main_temperature_container_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_border_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_border_width(style, 3);
    lv_style_set_border_side(style, LV_BORDER_SIDE_FULL);
    lv_style_set_border_opa(style, 255);
};

lv_style_t *get_style_style_main_temperature_container_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_main_temperature_container_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_style_main_temperature_container(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_main_temperature_container_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_style_main_temperature_container(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_main_temperature_container_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: style_options_button
//

void init_style_style_options_button_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_opa(style, 255);
    lv_style_set_text_font(style, &ui_font_logisoso_14);
    lv_style_set_radius(style, 10);
    lv_style_set_border_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_border_opa(style, 255);
    lv_style_set_border_width(style, 1);
    lv_style_set_border_side(style, LV_BORDER_SIDE_FULL);
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
};

lv_style_t *get_style_style_options_button_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_options_button_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_style_options_button_MAIN_CHECKED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][3]));
    lv_style_set_text_opa(style, 255);
};

lv_style_t *get_style_style_options_button_MAIN_CHECKED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_options_button_MAIN_CHECKED(style);
    }
    return style;
};

void add_style_style_options_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_options_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_style_options_button_MAIN_CHECKED(), LV_PART_MAIN | LV_STATE_CHECKED);
};

void remove_style_style_options_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_options_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_style_options_button_MAIN_CHECKED(), LV_PART_MAIN | LV_STATE_CHECKED);
};

//
// Style: style_options_textarea
//

void init_style_style_options_textarea_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_opa(style, 0);
    lv_style_set_text_font(style, &ui_font_logisoso_14);
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
};

lv_style_t *get_style_style_options_textarea_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_options_textarea_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_style_options_textarea_MAIN_FOCUSED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][3]));
};

lv_style_t *get_style_style_options_textarea_MAIN_FOCUSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_options_textarea_MAIN_FOCUSED(style);
    }
    return style;
};

void add_style_style_options_textarea(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_options_textarea_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_style_options_textarea_MAIN_FOCUSED(), LV_PART_MAIN | LV_STATE_FOCUSED);
};

void remove_style_style_options_textarea(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_options_textarea_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_style_options_textarea_MAIN_FOCUSED(), LV_PART_MAIN | LV_STATE_FOCUSED);
};

//
// Style: style_chart
//

void init_style_style_chart_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
    lv_style_set_border_width(style, 0);
    lv_style_set_radius(style, 0);
    lv_style_set_line_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
    lv_style_set_line_dash_width(style, 6);
    lv_style_set_line_width(style, 1);
    lv_style_set_line_dash_gap(style, 4);
};

lv_style_t *get_style_style_chart_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_chart_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_style_chart_ITEMS_DEFAULT(lv_style_t *style) {
    lv_style_set_line_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
    lv_style_set_line_width(style, 2);
};

lv_style_t *get_style_style_chart_ITEMS_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_chart_ITEMS_DEFAULT(style);
    }
    return style;
};

void add_style_style_chart(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_chart_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_style_chart_ITEMS_DEFAULT(), LV_PART_ITEMS | LV_STATE_DEFAULT);
};

void remove_style_style_chart(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_chart_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_style_chart_ITEMS_DEFAULT(), LV_PART_ITEMS | LV_STATE_DEFAULT);
};

//
// Style: style_chart_scale
//

void init_style_style_chart_scale_INDICATOR_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_font(style, &ui_font_logisoso_14);
    lv_style_set_line_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
    lv_style_set_length(style, 0);
    lv_style_set_line_width(style, 0);
};

lv_style_t *get_style_style_chart_scale_INDICATOR_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_chart_scale_INDICATOR_DEFAULT(style);
    }
    return style;
};

void init_style_style_chart_scale_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_line_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
};

lv_style_t *get_style_style_chart_scale_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_chart_scale_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_style_chart_scale_ITEMS_DEFAULT(lv_style_t *style) {
    lv_style_set_line_color(style, lv_color_hex(theme_colors[active_theme_index][2]));
    lv_style_set_length(style, 0);
    lv_style_set_line_width(style, 0);
};

lv_style_t *get_style_style_chart_scale_ITEMS_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_chart_scale_ITEMS_DEFAULT(style);
    }
    return style;
};

void add_style_style_chart_scale(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_chart_scale_INDICATOR_DEFAULT(), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_style_chart_scale_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_style_chart_scale_ITEMS_DEFAULT(), LV_PART_ITEMS | LV_STATE_DEFAULT);
};

void remove_style_style_chart_scale(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_chart_scale_INDICATOR_DEFAULT(), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_style_chart_scale_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_style_chart_scale_ITEMS_DEFAULT(), LV_PART_ITEMS | LV_STATE_DEFAULT);
};

//
// Style: style_info_textarea
//

void init_style_style_info_textarea_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
    lv_style_set_text_font(style, &ui_font_logisoso_14);
};

lv_style_t *get_style_style_info_textarea_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_info_textarea_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_style_info_textarea(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_info_textarea_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_style_info_textarea(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_info_textarea_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: style_info_label
//

void add_style_style_info_label(lv_obj_t *obj) {
    (void)obj;
};

void remove_style_style_info_label(lv_obj_t *obj) {
    (void)obj;
};

//
// Style: style_kb_textarea
//

void init_style_style_kb_textarea_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_font(style, &ui_font_logisoso_14);
};

lv_style_t *get_style_style_kb_textarea_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_style_kb_textarea_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_style_kb_textarea(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_style_kb_textarea_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_style_kb_textarea(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_style_kb_textarea_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: style_power_led
//

void add_style_style_power_led(lv_obj_t *obj) {
    (void)obj;
};

void remove_style_style_power_led(lv_obj_t *obj) {
    (void)obj;
};

//
// Style: info_table
//

void init_style_info_table_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_font(style, &ui_font_logisoso_14);
    lv_style_set_text_opa(style, 255);
};

lv_style_t *get_style_info_table_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_info_table_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_info_table_ITEMS_DEFAULT(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(theme_colors[active_theme_index][0]));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(theme_colors[active_theme_index][1]));
    lv_style_set_text_font(style, &ui_font_logisoso_14);
    lv_style_set_pad_top(style, 2);
    lv_style_set_pad_bottom(style, 2);
    lv_style_set_pad_left(style, 2);
    lv_style_set_pad_column(style, 2);
    lv_style_set_pad_right(style, 2);
    lv_style_set_pad_row(style, 2);
};

lv_style_t *get_style_info_table_ITEMS_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_info_table_ITEMS_DEFAULT(style);
    }
    return style;
};

void add_style_info_table(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_info_table_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_info_table_ITEMS_DEFAULT(), LV_PART_ITEMS | LV_STATE_DEFAULT);
};

void remove_style_info_table(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_info_table_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_info_table_ITEMS_DEFAULT(), LV_PART_ITEMS | LV_STATE_DEFAULT);
};

//
//
//

void add_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*AddStyleFunc)(lv_obj_t *obj);
    static const AddStyleFunc add_style_funcs[] = {
        add_style_style_container,
        add_style_style_setpoint_button,
        add_style_style_setpoint_label,
        add_style_style_setpoint_spinbox,
        add_style_style_options_label,
        add_style_style_main_temperature_container,
        add_style_style_options_button,
        add_style_style_options_textarea,
        add_style_style_chart,
        add_style_style_chart_scale,
        add_style_style_info_textarea,
        add_style_style_info_label,
        add_style_style_kb_textarea,
        add_style_style_power_led,
        add_style_info_table,
    };
    add_style_funcs[styleIndex](obj);
}

void remove_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*RemoveStyleFunc)(lv_obj_t *obj);
    static const RemoveStyleFunc remove_style_funcs[] = {
        remove_style_style_container,
        remove_style_style_setpoint_button,
        remove_style_style_setpoint_label,
        remove_style_style_setpoint_spinbox,
        remove_style_style_options_label,
        remove_style_style_main_temperature_container,
        remove_style_style_options_button,
        remove_style_style_options_textarea,
        remove_style_style_chart,
        remove_style_style_chart_scale,
        remove_style_style_info_textarea,
        remove_style_style_info_label,
        remove_style_style_kb_textarea,
        remove_style_style_power_led,
        remove_style_info_table,
    };
    remove_style_funcs[styleIndex](obj);
}

