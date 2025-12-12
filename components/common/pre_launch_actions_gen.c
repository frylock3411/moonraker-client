/**
 * @file pre_launch_actions_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "pre_launch_actions_gen.h"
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

lv_obj_t * pre_launch_actions_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "pre_launch_actions_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    lv_label_set_text(lv_label_0, "Preaunch actions");
    
    lv_obj_t * checkbox_0 = checkbox_create(column_0, "Autocalibrate");
    
    lv_obj_t * checkbox_1 = checkbox_create(column_0, "Resonance compensation");
    
    lv_obj_t * dropdown_0 = dropdown_create(column_0, PRIMARY, "Idex mode", "Normal\nCopy\nMirror", noto_sans_18);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

