/**
 * @file feedback_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "feedback_gen.h"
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

lv_obj_t * feedback_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "feedback_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * panel_1 = panel_create(panel_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_0 = column_create(panel_1);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_set_style_flex_cross_place(column_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * border_button_0 = border_button_create(column_0, PRIMARY, "Save logs to USB");
    lv_obj_set_style_text_font(border_button_0, noto_sans_18, 0);
    
    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_obj_set_width(lv_label_0, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    lv_label_set_text(lv_label_0, "Send report");
    
    lv_obj_t * button_0 = button_create(column_0, PRIMARY, "SEND");
    lv_obj_set_style_text_font(button_0, noto_sans_18, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(column_0);
    lv_obj_set_width(lv_label_1, lv_pct(100));
    lv_obj_set_style_text_font(lv_label_1, noto_sans_12, 0);
    lv_label_set_text(lv_label_1, "Current requests");
    
    lv_obj_t * column_1 = column_create(column_0);
    lv_obj_set_width(column_1, lv_pct(100));
    lv_obj_t * lv_label_2 = lv_label_create(column_1);
    lv_label_set_text(lv_label_2, "TECHSUP-4095");
    lv_obj_set_style_text_font(lv_label_2, noto_sans_18, 0);
    
    lv_obj_t * lv_label_3 = lv_label_create(column_1);
    lv_label_set_text(lv_label_3, "Open");
    lv_obj_set_style_text_font(lv_label_3, noto_sans_12, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

