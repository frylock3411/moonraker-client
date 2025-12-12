/**
 * @file print_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "print_gen.h"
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

lv_obj_t * print_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "print_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_t * column_0 = column_create(lv_obj_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * panel_0 = panel_create(column_0);
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_t * row_0 = row_create(panel_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_t * column_1 = column_create(row_0);
    lv_obj_set_width(column_1, lv_pct(70));
    
    lv_obj_t * panel_1 = panel_create(column_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_2 = column_create(panel_1);
    lv_obj_set_width(column_2, lv_pct(100));
    lv_obj_set_style_pad_row(column_2, 4, 0);
    lv_obj_t * row_1 = row_create(column_2);
    lv_obj_set_width(row_1, lv_pct(100));
    lv_obj_t * lv_label_0 = lv_label_create(row_1);
    lv_obj_set_width(lv_label_0, lv_pct(34));
    lv_label_set_text(lv_label_0, "Name");
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(row_1);
    lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_1, lv_pct(33));
    lv_label_set_text(lv_label_1, "Target");
    lv_obj_set_style_text_font(lv_label_1, noto_sans_12, 0);
    
    lv_obj_t * lv_label_2 = lv_label_create(row_1);
    lv_obj_set_style_text_align(lv_label_2, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_2, lv_pct(33));
    lv_label_set_text(lv_label_2, "Current");
    lv_obj_set_style_text_font(lv_label_2, noto_sans_12, 0);
    
    lv_obj_t * row_2 = row_create(column_2);
    lv_obj_set_width(row_2, lv_pct(100));
    lv_obj_set_style_flex_cross_place(row_2, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * row_3 = row_create(row_2);
    lv_obj_set_width(row_3, lv_pct(34));
    lv_obj_set_style_flex_cross_place(row_3, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_label_3 = lv_label_create(row_3);
    lv_obj_set_width(lv_label_3, 18);
    lv_label_set_text(lv_label_3, "󰹛");
    lv_obj_set_style_text_font(lv_label_3, mdi_18, 0);
    lv_obj_set_style_text_color(lv_label_3, PRIMARY, 0);
    
    lv_obj_t * lv_label_4 = lv_label_create(row_3);
    lv_label_set_text(lv_label_4, "Extruder");
    lv_obj_set_style_text_font(lv_label_4, noto_sans_12, 0);
    
    lv_obj_t * lv_label_5 = lv_label_create(row_2);
    lv_obj_set_style_text_align(lv_label_5, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_5, lv_pct(33));
    lv_label_set_text(lv_label_5, "off");
    lv_obj_set_style_text_font(lv_label_5, noto_sans_12, 0);
    
    lv_obj_t * lv_label_6 = lv_label_create(row_2);
    lv_obj_set_style_text_align(lv_label_6, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_6, lv_pct(33));
    lv_label_set_text(lv_label_6, "27 °C");
    lv_obj_set_style_text_font(lv_label_6, noto_sans_12, 0);
    
    lv_obj_t * row_4 = row_create(column_2);
    lv_obj_set_width(row_4, lv_pct(100));
    lv_obj_set_style_flex_cross_place(row_4, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * row_5 = row_create(row_4);
    lv_obj_set_width(row_5, lv_pct(34));
    lv_obj_set_style_flex_cross_place(row_5, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_label_7 = lv_label_create(row_5);
    lv_obj_set_width(lv_label_7, 18);
    lv_label_set_text(lv_label_7, "󰹛");
    lv_obj_set_style_text_font(lv_label_7, mdi_18, 0);
    lv_obj_set_style_text_color(lv_label_7, PRIMARY, 0);
    
    lv_obj_t * lv_label_8 = lv_label_create(row_5);
    lv_label_set_text(lv_label_8, "Extruder");
    lv_obj_set_style_text_font(lv_label_8, noto_sans_12, 0);
    
    lv_obj_t * lv_label_9 = lv_label_create(row_4);
    lv_obj_set_style_text_align(lv_label_9, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_9, lv_pct(33));
    lv_label_set_text(lv_label_9, "off");
    lv_obj_set_style_text_font(lv_label_9, noto_sans_12, 0);
    
    lv_obj_t * lv_label_10 = lv_label_create(row_4);
    lv_obj_set_style_text_align(lv_label_10, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_10, lv_pct(33));
    lv_label_set_text(lv_label_10, "27 °C");
    lv_obj_set_style_text_font(lv_label_10, noto_sans_12, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

