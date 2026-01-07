#if defined(EEZ_FOR_LVGL)
#include <eez/core/vars.h>
#endif

#include "ui.h"
#include "screens.h"
#include "images.h"
#include "actions.h"
#include "vars.h"

#include "ui_callbacks.h"







extra_objects_t extra_objects;

#if defined(EEZ_FOR_LVGL)

void ui_init() {
    eez_flow_init(assets, sizeof(assets), (lv_obj_t **)&objects, sizeof(objects), images, sizeof(images), actions);
}

void ui_tick() {
    eez_flow_tick();
    tick_screen(g_currentScreen);
}

#else

#include <string.h>

static int16_t currentScreen = -1;

static lv_obj_t *getLvglObjectFromIndex(int32_t index) {
    if (index == -1) {
        return 0;
    }
    return ((lv_obj_t **)&objects)[index];
}

void loadScreen(enum ScreensEnum screenId) {
    currentScreen = screenId - 1;
    lv_obj_t *screen = getLvglObjectFromIndex(currentScreen);
    lv_scr_load_anim(screen, LV_SCR_LOAD_ANIM_FADE_IN, 200, 0, false);
}

void ui_init() {
    create_screens();
    loadScreen(SCREEN_ID_MAIN);

}

static  void move_children(lv_obj_t* from, lv_obj_t* to) {
  if ((from == NULL) || (to == NULL)) return;

  while(lv_obj_get_child_cnt(from) > 0) {
    lv_obj_t * child = lv_obj_get_child(from, -1); //get last child
    if (child != NULL) {
      lv_obj_set_parent(child, to);
    }
  }
}


void ui_init_ext(){

    create_screens();
    ui_init_callbacks();

    lv_obj_t * tv = lv_tileview_create(NULL);
    lv_obj_t * main_tile = lv_tileview_add_tile(tv, 1, 1, LV_DIR_ALL);
    move_children(objects.main, main_tile);
    //lv_free(objects.main);

    lv_obj_t * setpoint_tile = lv_tileview_add_tile(tv, 0, 1, LV_DIR_RIGHT);
    move_children(objects.setpoint, setpoint_tile);
    //lv_free(objects.setpoint);
    
    lv_obj_t * options_tile = lv_tileview_add_tile(tv, 1, 0, LV_DIR_BOTTOM);
    move_children(objects.options, options_tile);
    //lv_free(objects.options);
    
    lv_obj_t * chart_tile = lv_tileview_add_tile(tv, 2, 1, LV_DIR_LEFT);
    move_children(objects.chart_screen, chart_tile);
    
    lv_obj_t * info_tile = lv_tileview_add_tile(tv, 1, 2, LV_DIR_TOP);
    move_children(objects.info, info_tile);
    //lv_free(objects.info);


    lv_chart_set_div_line_count(objects.chart, 5, 6);
    /*Add two data series*/
    extra_objects.temperature_series = lv_chart_add_series(objects.chart, lv_palette_main(LV_PALETTE_RED), LV_CHART_AXIS_PRIMARY_Y);
    extra_objects.power_series = lv_chart_add_series(objects.chart, lv_palette_main(LV_PALETTE_BLUE), LV_CHART_AXIS_SECONDARY_Y);
    lv_chart_set_range(objects.chart, LV_CHART_AXIS_PRIMARY_Y, 0, 500);
    lv_chart_set_range(objects.chart, LV_CHART_AXIS_SECONDARY_Y, 0, 100);
    lv_chart_refresh(objects.chart); /*Required after direct set*/

    //info table
    lv_table_set_row_cnt(objects.info_table, 10);
    lv_table_set_col_cnt(objects.info_table, 3);
    for (int col=0; col<3;col++) {
        lv_table_set_column_width(objects.info_table, col, 100);
    }
    lv_table_set_cell_ctrl(objects.info_table, 0, 1, LV_TABLE_CELL_CTRL_MERGE_RIGHT);
    lv_table_set_cell_ctrl(objects.info_table, 1, 1, LV_TABLE_CELL_CTRL_MERGE_RIGHT);
    lv_table_set_cell_ctrl(objects.info_table, 2, 1, LV_TABLE_CELL_CTRL_MERGE_RIGHT);

    /* power supervision line */
    lv_table_set_cell_ctrl(objects.info_table, 3, 0, LV_TABLE_CELL_CTRL_MERGE_RIGHT);
    lv_table_set_cell_ctrl(objects.info_table, 3, 1, LV_TABLE_CELL_CTRL_MERGE_RIGHT);
    lv_table_set_cell_ctrl(objects.info_table, 3, 2, LV_TABLE_CELL_CTRL_MERGE_RIGHT);
    lv_table_set_cell_ctrl(objects.info_table, 3, 3, LV_TABLE_CELL_CTRL_MERGE_RIGHT);
    lv_table_set_cell_ctrl(objects.info_table, 3, 4, LV_TABLE_CELL_CTRL_MERGE_RIGHT);

    lv_table_set_cell_value(objects.info_table, 0, 0, "picoSolder");
    lv_table_set_cell_value(objects.info_table, 1, 0, "LVGL space");
    lv_table_set_cell_value(objects.info_table, 2, 0, "free heap");
    

    lv_obj_set_tile(tv, main_tile, LV_ANIM_OFF);
    lv_scr_load_anim(tv, LV_SCR_LOAD_ANIM_FADE_IN, 200, 0, false);
    
}

void ui_tick() {
    tick_screen(currentScreen);
}


#endif
