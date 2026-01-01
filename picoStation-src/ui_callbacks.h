#include <lvgl.h>

#ifndef __UI_CALLBACKS__
#define __UI_CALLBACKS__

#ifdef __cplusplus
extern "C" {
#endif

#define UI_MAX_SETPOINT 500
#define UI_MIN_SETPOINT 250
#define UI_MAX_STANDBY  250
#define MACRO_TO_STR(x) #x

typedef void (*p_setpoint_change_cb_t)(uint16_t setpoint);

extern uint16_t setpoint;
extern p_setpoint_change_cb_t p_setpoint_cb;



void action_setpoint_textarea_cb(lv_event_t * e);
void action_options_switch_dark_cb(lv_event_t * e);
void action_setpoint_apply_button_cb(lv_event_t * e);
void action_setpoint_plus_button_short_clicked_cb(lv_event_t * e);
void action_setpoint_minus_button_short_clicked_cb(lv_event_t * e);
void ta_event_cb(lv_event_t * e);
void action_setpoint_button_cb(lv_event_t * e);
void ui_init_callbacks();



#ifdef __cplusplus
}
#endif

#endif