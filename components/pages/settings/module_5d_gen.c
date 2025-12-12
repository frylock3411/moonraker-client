/**
 * @file module_5d_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "module_5d_gen.h"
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

lv_obj_t * module_5d_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "module_5d_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * panel_1 = panel_create(column_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * input_buttons_0 = input_buttons_create(panel_1, PRIMARY, "A axis offset", 0, 1000, 500, 5, 2);
    
    lv_obj_t * panel_2 = panel_create(column_0);
    lv_obj_set_width(panel_2, lv_pct(100));
    lv_obj_set_height(panel_2, LV_SIZE_CONTENT);
    lv_obj_t * column_1 = column_create(panel_2);
    lv_obj_set_width(column_1, lv_pct(100));
    lv_obj_t * lv_label_0 = lv_label_create(column_1);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    lv_label_set_text(lv_label_0, "WCS Offsets");
    
    lv_obj_t * lv_label_1 = lv_label_create(column_1);
    lv_obj_set_style_text_font(lv_label_1, noto_sans_12, 0);
    lv_label_set_text(lv_label_1, "WCS 1");
    
    lv_obj_t * input_buttons_1 = input_buttons_create(column_1, PRIMARY, "Axis X", 0, 1000, 500, 5, 2);
    
    lv_obj_t * input_buttons_2 = input_buttons_create(column_1, PRIMARY, "Axis Y", 0, 1000, 500, 5, 2);
    
    lv_obj_t * input_buttons_3 = input_buttons_create(column_1, PRIMARY, "Axis Z", 0, 1000, 500, 5, 2);
    
    lv_obj_t * lv_label_2 = lv_label_create(column_1);
    lv_obj_set_style_text_font(lv_label_2, noto_sans_12, 0);
    lv_label_set_text(lv_label_2, "WCS 2");
    
    lv_obj_t * input_buttons_4 = input_buttons_create(column_1, PRIMARY, "Axis X", 0, 1000, 500, 5, 2);
    
    lv_obj_t * input_buttons_5 = input_buttons_create(column_1, PRIMARY, "Axis Y", 0, 1000, 500, 5, 2);
    
    lv_obj_t * input_buttons_6 = input_buttons_create(column_1, PRIMARY, "Axis Z", 0, 1000, 500, 5, 2);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

