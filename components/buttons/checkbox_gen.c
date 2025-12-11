/**
 * @file checkbox_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "checkbox_gen.h"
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

lv_obj_t * checkbox_create(lv_obj_t * parent, const char * label)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t checked;
    static lv_style_t unchecked;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&checked);
        lv_style_set_bg_color(&checked, PRIMARY);
        lv_style_set_border_color(&checked, PRIMARY);

        lv_style_init(&unchecked);
        lv_style_set_border_color(&unchecked, PRIMARY);

        style_inited = true;
    }

    lv_obj_t * lv_checkbox_0 = lv_checkbox_create(parent);
    lv_obj_set_name_static(lv_checkbox_0, "checkbox_#");
    lv_obj_set_style_text_font(lv_checkbox_0, noto_sans_18, 0);
    lv_checkbox_set_text(lv_checkbox_0, label);

    lv_obj_add_style(lv_checkbox_0, &checked, LV_PART_INDICATOR | LV_STATE_CHECKED);
    lv_obj_add_style(lv_checkbox_0, &unchecked, LV_PART_INDICATOR);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_checkbox_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

