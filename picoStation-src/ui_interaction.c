#include <lvgl.h>
#include "ui_callbacks.h"
#include "ui.h"

uint8_t max_power = 100;

void ui_update_power_level(uint8_t level) {
    if (level > 10) level = 10;
    uint32_t led_count = lv_obj_get_child_count(objects.main_leds);
    for(uint8_t i = 0; i < led_count; i++) {
        lv_obj_t * led = lv_obj_get_child(objects.main_leds, i);
        if (level > i)
            lv_led_on(led);
        else
            lv_led_off(led);
    }
    lv_chart_set_next_value(objects.chart, extra_objects.power_series, level * max_power / 10);
}

void ui_update_temperature(uint16_t temperature) {
    if (temperature > 999) temperature = 999;
    lv_label_set_text_fmt(objects.temperature_label, "%d", temperature);
    lv_chart_set_next_value(objects.chart, extra_objects.temperature_series, temperature);
    
}

void ui_set_max_power(uint8_t power) {
    max_power = power;
    lv_scale_set_range(objects.power_scale, 0, power);
}

void ui_register_setpoint_callback(p_setpoint_change_cb_t cb) {
    p_setpoint_cb = cb;
    if (p_setpoint_cb != NULL)
        (*p_setpoint_cb)(setpoint);
}

void ui_init_setpoints(uint16_t setpoint1, uint16_t setpoint2, uint16_t setpoint3, uint8_t active) {
    lv_label_set_text_fmt(objects.setpoint_1_label,"%d", setpoint1);
    lv_label_set_text_fmt(objects.setpoint_2_label,"%d", setpoint2);
    lv_label_set_text_fmt(objects.setpoint_3_label,"%d", setpoint3);
    lv_obj_remove_state(objects.setpoint_1_button, LV_STATE_CHECKED);
    lv_obj_remove_state(objects.setpoint_2_button, LV_STATE_CHECKED);
    lv_obj_remove_state(objects.setpoint_3_button, LV_STATE_CHECKED);
    lv_obj_remove_state(objects.setpoint_off_button, LV_STATE_CHECKED);
    switch (active) {
        case 1:
            lv_obj_add_state(objects.setpoint_1_button, LV_STATE_CHECKED);
            lv_spinbox_set_value(objects.setpoint_spinbox, setpoint1);
            setpoint = setpoint1;
            break;
        case 2:
            lv_obj_add_state(objects.setpoint_1_button, LV_STATE_CHECKED);
            lv_spinbox_set_value(objects.setpoint_spinbox, setpoint2);
            setpoint = setpoint2;
            break;
        case 3:
            lv_obj_add_state(objects.setpoint_3_button, LV_STATE_CHECKED);
            lv_spinbox_set_value(objects.setpoint_spinbox, setpoint3);
            setpoint = setpoint3;
            break;
    }
}

void ui_set_active() {
    lv_obj_set_style_bg_color(objects.temperature_container,
                                lv_palette_main(LV_PALETTE_GREEN),
                                LV_PART_MAIN);
    lv_obj_set_style_bg_opa(objects.temperature_container, 100, 0);
}

void ui_set_standby() {
    lv_obj_set_style_bg_color(objects.temperature_container,
                                lv_palette_main(LV_PALETTE_BLUE),
                                LV_PART_MAIN);
    lv_obj_set_style_bg_opa(objects.temperature_container, 100, 0);
}

void ui_set_error() {
    lv_obj_set_style_bg_color(objects.temperature_container,
                                lv_palette_main(LV_PALETTE_RED),
                                LV_PART_MAIN);
    lv_obj_set_style_bg_opa(objects.temperature_container, 150, 0);
}

void ui_set_idle() {
    lv_obj_set_style_bg_opa(objects.temperature_container, 0, 0);
}