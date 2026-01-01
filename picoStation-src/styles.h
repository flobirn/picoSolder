#ifndef EEZ_LVGL_UI_STYLES_H
#define EEZ_LVGL_UI_STYLES_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

// Style: style_container
lv_style_t *get_style_style_container_MAIN_DEFAULT();
void add_style_style_container(lv_obj_t *obj);
void remove_style_style_container(lv_obj_t *obj);

// Style: style_setpoint_button
lv_style_t *get_style_style_setpoint_button_MAIN_DEFAULT();
lv_style_t *get_style_style_setpoint_button_MAIN_CHECKED();
void add_style_style_setpoint_button(lv_obj_t *obj);
void remove_style_style_setpoint_button(lv_obj_t *obj);

// Style: style_setpoint_label
lv_style_t *get_style_style_setpoint_label_MAIN_DEFAULT();
void add_style_style_setpoint_label(lv_obj_t *obj);
void remove_style_style_setpoint_label(lv_obj_t *obj);

// Style: style_setpoint_spinbox
lv_style_t *get_style_style_setpoint_spinbox_MAIN_DEFAULT();
void add_style_style_setpoint_spinbox(lv_obj_t *obj);
void remove_style_style_setpoint_spinbox(lv_obj_t *obj);

// Style: style_options_label
lv_style_t *get_style_style_options_label_MAIN_DEFAULT();
void add_style_style_options_label(lv_obj_t *obj);
void remove_style_style_options_label(lv_obj_t *obj);

// Style: style_main_temperature_container
lv_style_t *get_style_style_main_temperature_container_MAIN_DEFAULT();
void add_style_style_main_temperature_container(lv_obj_t *obj);
void remove_style_style_main_temperature_container(lv_obj_t *obj);

// Style: style_options_button
lv_style_t *get_style_style_options_button_MAIN_DEFAULT();
lv_style_t *get_style_style_options_button_MAIN_CHECKED();
void add_style_style_options_button(lv_obj_t *obj);
void remove_style_style_options_button(lv_obj_t *obj);

// Style: style_options_textarea
lv_style_t *get_style_style_options_textarea_MAIN_DEFAULT();
lv_style_t *get_style_style_options_textarea_MAIN_FOCUSED();
void add_style_style_options_textarea(lv_obj_t *obj);
void remove_style_style_options_textarea(lv_obj_t *obj);

// Style: style_chart
lv_style_t *get_style_style_chart_MAIN_DEFAULT();
lv_style_t *get_style_style_chart_ITEMS_DEFAULT();
void add_style_style_chart(lv_obj_t *obj);
void remove_style_style_chart(lv_obj_t *obj);

// Style: style_chart_scale
lv_style_t *get_style_style_chart_scale_INDICATOR_DEFAULT();
lv_style_t *get_style_style_chart_scale_MAIN_DEFAULT();
lv_style_t *get_style_style_chart_scale_ITEMS_DEFAULT();
void add_style_style_chart_scale(lv_obj_t *obj);
void remove_style_style_chart_scale(lv_obj_t *obj);

// Style: style_info_textarea
lv_style_t *get_style_style_info_textarea_MAIN_DEFAULT();
void add_style_style_info_textarea(lv_obj_t *obj);
void remove_style_style_info_textarea(lv_obj_t *obj);

// Style: style_info_label
void add_style_style_info_label(lv_obj_t *obj);
void remove_style_style_info_label(lv_obj_t *obj);

// Style: style_kb_textarea
lv_style_t *get_style_style_kb_textarea_MAIN_DEFAULT();
void add_style_style_kb_textarea(lv_obj_t *obj);
void remove_style_style_kb_textarea(lv_obj_t *obj);

// Style: style_power_led
void add_style_style_power_led(lv_obj_t *obj);
void remove_style_style_power_led(lv_obj_t *obj);

// Style: info_table
lv_style_t *get_style_info_table_MAIN_DEFAULT();
lv_style_t *get_style_info_table_ITEMS_DEFAULT();
void add_style_info_table(lv_obj_t *obj);
void remove_style_info_table(lv_obj_t *obj);



#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_STYLES_H*/