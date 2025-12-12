/**
 * @file system_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "system_gen.h"
#include "ste_app_client_light_layouts.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * system_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "system_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * panel_1 = panel_create(panel_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_0 = column_create(panel_1);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * system_info_item_0 = system_info_item_create(column_0, "Host (aarch64)", "Armbian 25.5.1 bookworm", "Load: 0.33, Memory: 554.8 MB / 1.9 GB, Temp: 0°C");
    lv_obj_set_width(system_info_item_0, lv_pct(100));
    
    lv_obj_t * system_info_item_1 = system_info_item_create(column_0, "Host (aarch64)", "Armbian 25.5.1 bookworm", "Load: 0.33, Memory: 554.8 MB / 1.9 GB, Temp: 0°C");
    lv_obj_set_width(system_info_item_1, lv_pct(100));
    
    lv_obj_t * system_info_item_2 = system_info_item_create(column_0, "Host (aarch64)", "Armbian 25.5.1 bookworm", "Load: 0.33, Memory: 554.8 MB / 1.9 GB, Temp: 0°C");
    lv_obj_set_width(system_info_item_2, lv_pct(100));

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

