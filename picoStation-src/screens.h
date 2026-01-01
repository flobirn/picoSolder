#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

//picostation start
#include "ui_callbacks.h"

//picostation end


typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *setpoint;
    lv_obj_t *options;
    lv_obj_t *chart_screen;
    lv_obj_t *info;
    lv_obj_t *obj0;
    lv_obj_t *main_leds;
    lv_obj_t *obj1;
    lv_obj_t *obj2;
    lv_obj_t *obj3;
    lv_obj_t *obj4;
    lv_obj_t *obj5;
    lv_obj_t *obj6;
    lv_obj_t *obj7;
    lv_obj_t *obj8;
    lv_obj_t *obj9;
    lv_obj_t *obj10;
    lv_obj_t *main_top_label;
    lv_obj_t *temperature_container;
    lv_obj_t *temperature_label;
    lv_obj_t *setpoint_label;
    lv_obj_t *main_bottom_label;
    lv_obj_t *setpoint_off_button;
    lv_obj_t *setpoint_container;
    lv_obj_t *setpoint_spinbox;
    lv_obj_t *setpoint_plus_button;
    lv_obj_t *setpoint_minus_button;
    lv_obj_t *setpoint_1_button;
    lv_obj_t *setpoint_1_label;
    lv_obj_t *setpoint_2_button;
    lv_obj_t *setpoint_2_label;
    lv_obj_t *setpoint_3_button;
    lv_obj_t *setpoint_3_label;
    lv_obj_t *setpoint_apply_button;
    lv_obj_t *settings_container;
    lv_obj_t *settings_subcontainer;
    lv_obj_t *sleep_textarea;
    lv_obj_t *standby_textarea;
    lv_obj_t *standby_temperature_textarea;
    lv_obj_t *obj11;
    lv_obj_t *chart;
    lv_obj_t *power_scale;
    lv_obj_t *info_textarea;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_MAIN = 1,
    SCREEN_ID_SETPOINT = 2,
    SCREEN_ID_OPTIONS = 3,
    SCREEN_ID_CHART_SCREEN = 4,
    SCREEN_ID_INFO = 5,
};

void create_screen_main();
void tick_screen_main();

void create_screen_setpoint();
void tick_screen_setpoint();

void create_screen_options();
void tick_screen_options();

void create_screen_chart_screen();
void tick_screen_chart_screen();

void create_screen_info();
void tick_screen_info();

enum Themes {
    THEME_ID_DEFAULT,
    THEME_ID_DARK,
    THEME_ID_LIGHT,
};
enum Colors {
    COLOR_ID_BACKGROUND,
    COLOR_ID_TEXT_COLOR,
    COLOR_ID_REVERSED_BACKGROUND,
    COLOR_ID_REVERSED_TEXT,
    COLOR_ID_CHART_BLUE,
    COLOR_ID_CHART_RED,
    COLOR_ID_ACTIVE_BACKGROUND,
};
void change_color_theme(uint32_t themeIndex);
extern uint32_t theme_colors[3][7];
extern uint32_t active_theme_index;

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


//picoSolder addendum
void post_create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/