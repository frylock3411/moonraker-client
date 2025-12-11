/**
 * @file license_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "license_gen.h"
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

lv_obj_t * license_create(lv_obj_t * parent, const char * text)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "license_#");

    lv_obj_t * lv_label_0 = lv_label_create(panel_0);
    lv_obj_set_width(lv_label_0, lv_pct(100));
    lv_label_set_long_mode(lv_label_0, LV_LABEL_LONG_MODE_WRAP);
    lv_label_set_text(lv_label_0, text);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

