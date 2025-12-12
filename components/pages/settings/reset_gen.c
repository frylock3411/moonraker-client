/**
 * @file reset_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "reset_gen.h"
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

lv_obj_t * reset_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "reset_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * panel_1 = panel_create(panel_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_0 = column_create(panel_1);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * flat_button_0 = flat_button_create(column_0, WARNING, "Clear storage");
    lv_obj_set_style_text_font(flat_button_0, noto_sans_18, 0);
    
    lv_obj_t * flat_button_1 = flat_button_create(column_0, NEGATIVE, "Clear userdata");
    lv_obj_set_style_text_font(flat_button_1, noto_sans_18, 0);
    
    lv_obj_t * flat_button_2 = flat_button_create(column_0, NEGATIVE, "Factory reset");
    lv_obj_set_style_text_font(flat_button_2, noto_sans_18, 0);
    
    lv_obj_t * flat_button_3 = flat_button_create(column_0, NEGATIVE, "Reset");
    lv_obj_set_style_text_font(flat_button_3, noto_sans_18, 0);
    
    lv_obj_t * flat_button_4 = flat_button_create(column_0, NEGATIVE, "Reset wcs");
    lv_obj_set_style_text_font(flat_button_4, noto_sans_18, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

