#ifndef EEZ_LVGL_UI_EVENTS_H
#define EEZ_LVGL_UI_EVENTS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

extern void action_setpoint_plus_button_short_clicked_cb(lv_event_t * e);
extern void action_setpoint_minus_button_short_clicked_cb(lv_event_t * e);
extern void action_setpoint_1_button_cb(lv_event_t * e);
extern void action_setpoint_2_button_cb(lv_event_t * e);
extern void action_setpoint_3_button_cb(lv_event_t * e);
extern void action_setpoint_off_button_cb(lv_event_t * e);
extern void action_setpoint_apply_button_cb(lv_event_t * e);
extern void action_options_switch_dark_cb(lv_event_t * e);
extern void action_setpoint_textarea_cb(lv_event_t * e);
extern void action_setpoint_button_cb(lv_event_t * e);


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_EVENTS_H*/