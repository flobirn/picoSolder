#ifndef EEZ_LVGL_UI_GUI_H
#define EEZ_LVGL_UI_GUI_H

#include <lvgl.h>



#if defined(EEZ_FOR_LVGL)
#include <eez/flow/lvgl_api.h>
#endif

#if !defined(EEZ_FOR_LVGL)
#include "screens.h"
#endif

typedef struct _extra_objects_t {
    lv_chart_series_t * temperature_series;
    lv_chart_series_t * power_series;
} extra_objects_t;
extern extra_objects_t extra_objects;

#ifdef __cplusplus
extern "C" {
#endif




void ui_init();
void ui_tick();

#if !defined(EEZ_FOR_LVGL)
void loadScreen(enum ScreensEnum screenId);
#endif

/** extended init function */
void ui_init_ext();

#ifdef __cplusplus
}
#endif

#endif // EEZ_LVGL_UI_GUI_H