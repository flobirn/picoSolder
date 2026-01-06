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
/** update info version cell */
void ui_info_version(char * version);
/** update lvgl memory cell */
void ui_info_lvgl_bytes(int bytes);
/** update free heap cell */
void ui_info_free_heap(int bytes);
/** update info voltages */
void ui_info_voltages(int v1, int v2, int v3);
/** update info currents */
void ui_info_currents(int i1, int i2, int i3);
/** update info voltages */
void ui_info_bus(uint8_t bus, int voltage, int current);
/** update info power supervisor */
void ui_info_pos(uint8_t i2c, uint16_t manufacturer_id);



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