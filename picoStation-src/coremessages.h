#ifndef __CORE_MESSAGES__
#define __CORE_MESSAGES__
#include <stdint.h>

typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t payload:28;
} abstract_message_t;

/** set_state command */
typedef struct __attribute__((packed)) {
    uint32_t type:4; /* type == 1*/
    uint32_t setpoint:10;
    uint32_t go_active:1;
    uint32_t go_standby:1;
    uint32_t go_idle:1;
} set_state_command_t;

typedef enum {
    ERR_NOERROR = 0,
    ERR_OVERTEMP,
    ERR_OVERCRT,
    ERR_OVERVOL,
    ERR_ZEROFAIL
} error_code_t;

typedef struct __attribute__((packed)) {
    uint8_t missing_tool:1;
    uint8_t missing_tip:1;
    uint8_t missing_pos:1;
    uint8_t missing_zero_crossing_signal:1;
    uint8_t over_temp:1;
    uint8_t over_current:1;
    uint8_t over_voltage:1;
    uint8_t reserve:1;
} error_fields_t;

typedef union {
    uint8_t        bits;
    error_fields_t fields;
} error_register_t;

typedef enum {
    STATE_NOT_ACTIVE = 0, /** see errors */
    STATE_ACTIVE,
    STATE_STANDBY,
    STATE_IDLE,
} state_code_t;

typedef enum {
    MSG_STATE = 1,
    MSG_POWER,
    MSG_TOOL_INFO,
    MSG_TIP_INFO,
    MSG_3V3,
    MSG_5V,
    MSG_12V,
    MSG_POS,
} message_type_t;

/** state message */
typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t heater_temperature:10;
    uint32_t power_level:4;
    uint32_t state:2;
    uint32_t error:8;
} state_message_t;

/** delivered power message */
typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t power_mw:24;
} power_message_t;

/** tool info message */
typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t tool_id:4;
    uint32_t i2caddr:8;
    uint32_t tool_temp:8;
    uint32_t in_stand:1;
} tool_message_t;
/** logic power bus messages */
typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t voltage_mv:14;
    uint32_t current_ma:14;
} logic_power_message_t;

/** heater measurement message */
typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t voltage_mv:15;
    uint32_t current_10ma:13; /** x10mA */
} heater_measurement_message_t;

/** tip info message */
typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t mohms:28;
} tip_info_message_t;
/** power supervisor info message */
typedef struct __attribute__((packed)) {
    uint32_t type:4;
    uint32_t i2c_addr:8;
    uint32_t manufacturer_id:16;
} power_supervisor_info_message_t;

typedef union {
    uint32_t bytes;
    abstract_message_t msg;
    set_state_command_t command;
    state_message_t state;
    power_message_t power;
    tool_message_t  tool;
    logic_power_message_t bus_0;
    logic_power_message_t bus_1;
    heater_measurement_message_t heater_measurement;
    tip_info_message_t tip;
    power_supervisor_info_message_t pos;
} message_t;

#endif