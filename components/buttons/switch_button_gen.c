/**
 * @file switch_button_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "switch_button_gen.h"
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

lv_obj_t * switch_button_create(lv_obj_t * parent, const char * label)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t checked;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&checked);
        lv_style_set_bg_color(&checked, PRIMARY);

        style_inited = true;
    }

    lv_obj_t * row_0 = row_create(parent);
    lv_obj_set_name_static(row_0, "switch_button_#");
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_column(row_0, 4, 0);

    lv_obj_t * lv_switch_0 = lv_switch_create(row_0);
    lv_obj_add_style(lv_switch_0, &checked, LV_PART_INDICATOR | LV_STATE_CHECKED);
    
    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_18, 0);
    lv_label_set_text(lv_label_0, label);

    LV_TRACE_OBJ_CREATE("finished");

    return row_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

