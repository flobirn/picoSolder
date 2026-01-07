#include <Arduino.h>

#include "coremessages.h"
#include "picoStation-pins.h"

#include "Wire.h"
#include "Adafruit_INA3221/Adafruit_INA3221.h"



//uint32_t running_cycles = rp2040.getCycleCount();
Adafruit_INA3221 power_supervisor;
static uint32_t last_voltage_measure_time = 0;


uint32_t delivered_energy = 0;    // in milliWatt * second, if reported once per second
uint32_t heater_max_voltage = 0;  // milli Volts
uint32_t heater_max_current = 0;  // milli Amps
uint32_t tip_resistance_mohm = 0; // milliohms

// heater and tool control
uint32_t tool_setpoint = 0; //< setpoint to be mantained [Celsius]
uint32_t stand_timeout = 10000; //< timeout to enter standby after tool placed in stand
uint32_t standby_timeout = 30000; //< timeout to enter standby if tool not used
uint32_t idle_timeout = 60000; //< timeout to enter idle if tool not used
uint32_t last_zero_crossing_time = 0; 
uint32_t zero_crossing_counter = 0;
uint8_t  power_level; //< power level [0..9] to be delivered to heater, i.e. the number of semi-periods of power to be delivered
bool     voltage_increasing = false;

error_register_t error_register;

#define MAX_ZERO_CROSSINGS 10

const uint32_t max_allowed_heater_temperature = 0;

void heater_control() {
    error_register.fields.missing_zero_crossing_signal = 0;
    last_zero_crossing_time = millis();

    //increment zero crossing time
    zero_crossing_counter++;

    /* turn off heating */
    if (zero_crossing_counter > power_level)
        digitalWrite(HEATER_PIN, 0);
    
        // to-do read temperatures

    // to-do recompute power level
    /* dummy */ power_level = 3;


    /* restart cycle*/
    if (zero_crossing_counter > MAX_ZERO_CROSSINGS) {
        zero_crossing_counter = 0;
        /* re-start cycle */
        if ((error_register.bits == 0)  && // no errors
            (power_level > 0)) {           // heating necessary
            digitalWrite(HEATER_PIN, 1);
        }
    }
}

void detect_standby() {

}

void detect_idle() {

}

void measure_heater_voltage() {
    const uint32_t heater_measure_interval = 1; //in ms
    const uint32_t heater_measure_report_interval = 1000; // report every 1 second
    static uint32_t last_voltage_measure_time = 0;
    static uint32_t last_reported_time = 0;

    uint32_t now = millis();
    if (now - last_voltage_measure_time > heater_measure_interval)  {
        last_voltage_measure_time = now;
        
        uint32_t voltage = power_supervisor.getBusMilliVolts(2);
        uint32_t current = abs(power_supervisor.getCurrentMilliAmps(2)); 
        if (voltage > heater_max_voltage) {
            voltage_increasing = true;
            heater_max_voltage = voltage;
            heater_max_current = current;

        } else if (voltage_increasing) {
            voltage_increasing = false;
            /* re-compute tip resistance with previous values */
            if (heater_max_current != 0)
                tip_resistance_mohm = (heater_max_voltage * 1000) / heater_max_current; //in milliohms

        }
        delivered_energy += voltage * current; // at this point, we add some milliwatt * millisecond

        if (now - last_reported_time > 1000) {
            last_reported_time = now;
            message_t report;
            report.bytes = 0;
            report.msg.type = MSG_POWER;
            report.power.power_mw = delivered_energy; // in mW*s if reported every 1 second
            rp2040.fifo.push_nb(report.bytes);
            report.bytes = 0;
            report.msg.type = MSG_12V;
            report.heater_measurement.voltage_mv = heater_max_voltage;
            report.heater_measurement.current_10ma = heater_max_current / 10;
            rp2040.fifo.push_nb(report.bytes);
            report.bytes = 0;
            report.msg.type = MSG_TIP_INFO;
            report.tip.mohms = tip_resistance_mohm;
            rp2040.fifo.push_nb(report.bytes);

            heater_max_current = 0;
            heater_max_voltage = 0;
        }

    }
}

void measure_logic_voltages() {
    uint32_t voltage_measure_interval = 1000; //in ms
    
    uint32_t now = millis();
    if (now - last_voltage_measure_time > voltage_measure_interval)  {
        last_voltage_measure_time = now;
        message_t bus_report;
        bus_report.bytes = 0;
        bus_report.msg.type = MSG_3V3;
        bus_report.bus_0.voltage_mv = power_supervisor.getBusMilliVolts(0);
        bus_report.bus_0.current_ma = power_supervisor.getCurrentMilliAmps(0);
        rp2040.fifo.push_nb(bus_report.bytes);

        bus_report.bytes = 0;
        bus_report.msg.type = MSG_5V;
        bus_report.bus_1.voltage_mv = power_supervisor.getBusMilliVolts(1);
        bus_report.bus_1.current_ma = power_supervisor.getCurrentMilliAmps(1);
        rp2040.fifo.push_nb(bus_report.bytes);
    }

}

void setup1() {
 
    pinMode(HEATER_PIN, OUTPUT);
    digitalWrite(HEATER_PIN, 0);
    error_register.bits = 0; //will be ff when eveything is imlemented
    /* set-up i2c */
    Wire.setSCL(WIRE_SCL);
    Wire.setSDA(WIRE_SDA);

    Wire1.setSCL(WIRE1_SCL);
    Wire1.setSDA(WIRE1_SDA);

    /* set-up power supervision */
    error_register.fields.missing_pos = 1;
    if (power_supervisor.begin(INA3221_DEFAULT_ADDRESS, &Wire1)) {
        error_register.fields.missing_pos = 0;
        power_supervisor.setShuntResistance(0, 0.1);
        power_supervisor.setShuntResistance(1, 0.1);
        power_supervisor.setShuntResistance(2, 0.015);
        message_t report;
        report.bytes = 0;
        report.msg.type = MSG_POS;
        report.pos.i2c_addr = INA3221_DEFAULT_ADDRESS;
        report.pos.manufacturer_id = power_supervisor.getManufacturerID();
        rp2040.fifo.push_nb(report.bytes);
    }

    /* set-up zero-crossing interrupt */
    pinMode(ZERO_CROSSING_PIN, INPUT_PULLUP);
    attachInterrupt(ZERO_CROSSING_PIN, heater_control, FALLING);

    last_voltage_measure_time = millis();
    Serial.printf("last voltage measurment time: %ud\n", last_voltage_measure_time);
}

void loop1() {

    if (error_register.fields.missing_pos == 0) {
        measure_heater_voltage();
        measure_logic_voltages();
    } else {
        delay(250); // we can wait if there is no possibility to measure
        message_t report;
        report.bytes = 0;
        report.msg.type = MSG_POS;
        for (int i = 0; i < 4; i++) {
            if (power_supervisor.begin(INA3221_DEFAULT_ADDRESS + i), &Wire1) {
                error_register.fields.missing_pos = 0;
                power_supervisor.setShuntResistance(0, 0.1);
                power_supervisor.setShuntResistance(1, 0.1);
                power_supervisor.setShuntResistance(2, 0.015);

                report.bytes = 0;
                report.pos.i2c_addr = INA3221_DEFAULT_ADDRESS;
                report.pos.manufacturer_id = power_supervisor.getManufacturerID();
                break;
            }
        }
        rp2040.fifo.push_nb(report.bytes);
    }
    delay(10);
}