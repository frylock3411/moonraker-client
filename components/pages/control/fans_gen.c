/**
 * @file fans_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "fans_gen.h"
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

lv_obj_t * fans_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "fans_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * panel_1 = panel_create(column_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_1 = column_create(panel_1);
    lv_obj_set_width(column_1, lv_pct(100));
    lv_obj_t * icon_flat_button_0 = icon_flat_button_create(column_1, ACCENT, "FAN", ACCENT, "󰠝", mdi_18);
    lv_obj_set_style_text_font(icon_flat_button_0, noto_sans_12, 0);
    
    lv_obj_t * slider_0 = slider_create(column_1);
    
    lv_obj_t * panel_2 = panel_create(column_0);
    lv_obj_set_width(panel_2, lv_pct(100));
    lv_obj_set_height(panel_2, LV_SIZE_CONTENT);
    lv_obj_t * column_2 = column_create(panel_2);
    lv_obj_set_width(column_2, lv_pct(100));
    lv_obj_t * icon_flat_button_1 = icon_flat_button_create(column_2, ACCENT, "CHAMBER FAN", ACCENT, "󰠝", mdi_18);
    lv_obj_set_style_text_font(icon_flat_button_1, noto_sans_12, 0);
    
    lv_obj_t * slider_1 = slider_create(column_2);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

