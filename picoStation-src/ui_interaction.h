#ifndef __UI_INTERACTION__
#define __UI_INTERACTION__
#include "ui_callbacks.h"

#ifdef __cplusplus
extern "C" {
#endif
/** set current power level: 0...10 */
void ui_update_power_level(uint8_t level);
/** set current temperature value 0...999 */
void ui_update_temperature(uint16_t temperature);
/** register callback to be called when setpoint is changed. */
void ui_register_setpoint_callback(p_setpoint_change_cb_t cb);
/** initialize the values of the setpoints and the active setpoint */
void ui_init_setpoints(uint16_t setpoint1, uint16_t setpoint2, uint16_t setpoint3, uint8_t active);

/** set active state */
void ui_set_active();
/** set standby state */
void ui_set_standby();
/** set error state */
void ui_set_error();
/** set idle state */
void ui_set_idle();

/** set max delivered power [W] (for chart limit) */
void ui_set_max_power(uint8_t power);
#ifdef __cplusplus
}
#endif

#endif