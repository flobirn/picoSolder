/*Using LVGL with Arduino requires some extra steps:
 *Be sure to read the docs here: https://docs.lvgl.io/master/integration/framework/arduino.html  */

#include <lvgl.h>

#if LV_USE_TFT_ESPI
#include <TFT_eSPI.h>
#endif

#include "ui.h"

#include "picoutils.h"
#include "ui_interaction.h"

#include "coremessages.h"

/*To use the built-in examples and demos of LVGL uncomment the includes below respectively.
 *You also need to copy `lvgl/examples` to `lvgl/src/examples`. Similarly for the demos `lvgl/demos` to `lvgl/src/demos`.
 *Note that the `lv_examples` library is for LVGL v7 and you shouldn't install it for this version (since LVGL v8)
 *as the examples and demos are now part of the main LVGL library. */

//#include <examples/lv_examples.h>
//#include <demos/lv_demos.h>

/*Set to your screen resolution and rotation*/
#define TFT_HOR_RES   320
#define TFT_VER_RES   240
#define TFT_ROTATION  LV_DISPLAY_ROTATION_90

// multicore setup
bool core1_separate_stack = true;


/*LVGL draw into this buffer, 1/10 screen size usually works well. The size is in bytes*/
#define DRAW_BUF_SIZE (TFT_HOR_RES * TFT_VER_RES / 10 * (LV_COLOR_DEPTH / 8))
uint32_t draw_buf[DRAW_BUF_SIZE / 4];

extern char version_string[];

/* playground */
uint32_t counter = 0;
uint8_t state_counter = 0;

TFT_eSPI tft = TFT_eSPI();
TFT_eSPI * tft_driver = &tft;
lv_indev_data_t indev_data;

void my_print( lv_log_level_t level, const char * buf )
{
    LV_UNUSED(level);
    Serial.println(buf);
    Serial.flush();
}


void touch_calibrate()
{
  uint16_t calData[5];
  uint8_t calDataOK = 0;

    // Calibrate
  tft.fillScreen(TFT_BLACK);
  tft.setCursor(20, 0);
  tft.setTextFont(1);
  tft.setTextSize(1);
  tft.setTextColor(TFT_WHITE, TFT_BLACK);

  tft.println("Touch corners as indicated");

  tft.println();
  tft.calibrateTouch(calData, TFT_MAGENTA, TFT_BLACK, 15);

  Serial.println(); Serial.println();
  Serial.println("// Use this calibration code in setup():");
  Serial.print("  uint16_t calData[5] = ");
  Serial.print("{ ");

  for (uint8_t i = 0; i < 5; i++)
  {
    Serial.print(calData[i]);
    if (i < 4) Serial.print(", ");
  }

  Serial.println(" };");
  Serial.print("  tft.setTouch(calData);");
  Serial.println(); Serial.println();
  tft.println("Calibration complete!");
  tft.println("Calibration code sent to Serial port.");


}

/* LVGL calls it when a rendered image needs to copied to the display*/
void my_disp_flush( lv_display_t *disp, const lv_area_t *area, uint8_t * px_map)
{
    /*Copy `px map` to the `area`*/
    uint32_t w = (area->x2 - area->x1 + 1);
    uint32_t h = (area->y2 - area->y1 + 1);

    tft.startWrite();
    tft.setAddrWindow(area->x1, area->y1, w, h);
    tft.pushColors((uint16_t *)px_map, w * h, true);
    tft.endWrite();

    lv_display_flush_ready(disp);

}

/*Read the touchpad*/
void my_touchpad_read( lv_indev_t * indev, lv_indev_data_t * data )
{
    /*For example  ("my_..." functions needs to be implemented by you)*/
    uint16_t x, y;
    bool touched = tft.getTouch( &x, &y, 100 );
    
    if(!touched) {
        data->state = LV_INDEV_STATE_RELEASED;
    } else {
        //LV_LOG_USER("touched: %d x:%d, y:%d", touched, x, y);
        data->state = LV_INDEV_STATE_PRESSED;
        data->point.x = x;
        data->point.y = y;
    }
}

/*use Arduinos millis() as tick source*/
static uint32_t my_tick(void)
{
    return millis();
}

// UI callbacks
static void setpoint_handler(uint16_t setpoint) {
  if (setpoint == 0)
    ui_set_idle();
  else
    ui_set_active();
  Serial.printf("New setpoint: %d\n", setpoint);
}

void setup()
{
    String LVGL_Arduino = "Hello Arduino! ";
    LVGL_Arduino += String('V') + lv_version_major() + "." + lv_version_minor() + "." + lv_version_patch();

    Serial.begin( 115200 );
    tft.init();
    tft.setRotation(1);
    tft.fillScreen(TFT_BLACK);
    touch_calibrate();


    Serial.println( "Pre ui setup done" );

    lv_init();
    lv_mem_monitor_t mon1, mon2;
    lv_mem_monitor(&mon1);
    /*Set a tick source so that LVGL will know how much time elapsed. */
    lv_tick_set_cb(my_tick);

    /* register print function for debugging */
#if LV_USE_LOG != 0
    lv_log_register_print_cb( my_print );
#endif

    lv_display_t * disp;

    disp = lv_display_create(TFT_HOR_RES, TFT_VER_RES);
    lv_display_set_flush_cb(disp, my_disp_flush);
    lv_display_set_buffers(disp, draw_buf, NULL, sizeof(draw_buf), LV_DISPLAY_RENDER_MODE_PARTIAL);


    /*Initialize the (dummy) input device driver*/
    lv_indev_t * indev = lv_indev_create();
    lv_indev_set_type(indev, LV_INDEV_TYPE_POINTER); /*Touchpad should have POINTER type*/
    lv_indev_set_read_cb(indev, my_touchpad_read);

    ui_init_ext();
    ui_init_setpoints(200, 250, 280, 2);
    ui_register_setpoint_callback(&setpoint_handler);
    Serial.println( "ui setup done" );

    ui_info_version(version_string);
    lv_mem_monitor(&mon2);
    uint32_t mem_used = mon1.free_size - mon2.free_size;
    ui_info_lvgl_bytes(mem_used);
    ui_info_free_heap(getFreeHeap());
    //ui_info_voltages(12000, 5000, 3300);
    //ui_info_currents(4000, 500, 200);
    Serial.printf("LVGL allocated memory:%d\n", mem_used);
    Serial.printf("Free heap:%d\n", getFreeHeap());

    delay(1000);
}

void loop()
{
    message_t message;
    if (rp2040.fifo.pop_nb(&message.bytes)) {
      switch (message.msg.type) {
        case MSG_3V3:
          ui_info_bus(0, message.bus_0.voltage_mv, message.bus_0.current_ma);
          break;
        case MSG_5V:
          ui_info_bus(1, message.bus_1.voltage_mv, message.bus_1.current_ma);
          break;
        case MSG_12V:
          ui_info_bus(2, message.heater_measurement.voltage_mv, message.heater_measurement.current_10ma * 10);
          break;
        case MSG_POS:
          ui_info_pos(message.pos.i2c_addr, message.pos.manufacturer_id);
      }
    }
    uint32_t sleep_time_ms = lv_timer_handler();
    if(sleep_time_ms == LV_NO_TIMER_READY){
	    sleep_time_ms =  LV_DEF_REFR_PERIOD;
    }

    delay(5); /* let this time pass */

    //play
    if (counter % 20 == 0) {
      ui_update_power_level(lv_rand(0,7));
      ui_update_temperature(lv_rand(200,380));
    }
    counter++;
/*    if (counter % 100 == 0) {
      message_t command;
      command.bytes = 0;
      command.msg.type = 1;
      command.command.go_active = 1;
      rp2040.fifo.push_nb(command.bytes);
    }*/
}