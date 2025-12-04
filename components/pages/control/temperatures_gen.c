/**
 * @file temperatures_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "temperatures_gen.h"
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

lv_obj_t * temperatures_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "temperatures_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 2, 0);
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_pad_column(row_0, 4, 0);
    lv_obj_t * flat_button_0 = flat_button_create(row_0, PRIMARY, "󰜗");
    lv_obj_set_style_text_font(flat_button_0, mdi_18, 0);
    lv_obj_set_style_pad_all(flat_button_0, 4, 0);
    
    lv_obj_t * flat_button_1 = flat_button_create(row_0, PRIMARY, "󰒓");
    lv_obj_set_style_text_font(flat_button_1, mdi_18, 0);
    lv_obj_set_style_pad_all(flat_button_1, 4, 0);
    
    lv_obj_t * panel_1 = panel_create(column_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * row_1 = row_create(panel_1);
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
    
    lv_obj_t * panel_2 = panel_create(column_0);
    lv_obj_set_width(panel_2, lv_pct(100));
    lv_obj_set_height(panel_2, LV_SIZE_CONTENT);
    lv_obj_t * column_1 = column_create(panel_2);
    lv_obj_set_width(column_1, lv_pct(100));
    lv_obj_set_style_pad_row(column_1, 4, 0);
    lv_obj_t * row_2 = row_create(column_1);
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
    
    lv_obj_t * lv_label_5 = lv_label_create(row_3);
    lv_obj_set_width(lv_label_5, 18);
    lv_label_set_text(lv_label_5, "󰧞");
    lv_obj_set_style_text_font(lv_label_5, mdi_18, 0);
    lv_obj_set_style_text_color(lv_label_5, lv_color_hex(0x3bff00), 0);
    
    lv_obj_t * lv_label_6 = lv_label_create(row_2);
    lv_obj_set_style_text_align(lv_label_6, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_6, lv_pct(33));
    lv_label_set_text(lv_label_6, "off");
    lv_obj_set_style_text_font(lv_label_6, noto_sans_12, 0);
    
    lv_obj_t * lv_label_7 = lv_label_create(row_2);
    lv_obj_set_style_text_align(lv_label_7, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_7, lv_pct(33));
    lv_label_set_text(lv_label_7, "27 °C");
    lv_obj_set_style_text_font(lv_label_7, noto_sans_12, 0);
    
    lv_obj_t * row_4 = row_create(column_1);
    lv_obj_set_width(row_4, lv_pct(100));
    lv_obj_t * slider_0 = slider_create(row_4);
    
    lv_obj_t * panel_3 = panel_create(column_0);
    lv_obj_set_width(panel_3, lv_pct(100));
    lv_obj_set_height(panel_3, LV_SIZE_CONTENT);
    lv_obj_t * column_2 = column_create(panel_3);
    lv_obj_set_width(column_2, lv_pct(100));
    lv_obj_set_style_pad_row(column_2, 4, 0);
    lv_obj_t * row_5 = row_create(column_2);
    lv_obj_set_width(row_5, lv_pct(100));
    lv_obj_set_style_flex_cross_place(row_5, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * row_6 = row_create(row_5);
    lv_obj_set_width(row_6, lv_pct(34));
    lv_obj_set_style_flex_cross_place(row_6, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_label_8 = lv_label_create(row_6);
    lv_obj_set_width(lv_label_8, 18);
    lv_label_set_text(lv_label_8, "󰫗");
    lv_obj_set_style_text_font(lv_label_8, mdi_18, 0);
    lv_obj_set_style_text_color(lv_label_8, PRIMARY, 0);
    
    lv_obj_t * lv_label_9 = lv_label_create(row_6);
    lv_label_set_text(lv_label_9, "Heated bed");
    lv_obj_set_style_text_font(lv_label_9, noto_sans_12, 0);
    
    lv_obj_t * lv_label_10 = lv_label_create(row_6);
    lv_obj_set_width(lv_label_10, 18);
    lv_label_set_text(lv_label_10, "󰧞");
    lv_obj_set_style_text_font(lv_label_10, mdi_18, 0);
    lv_obj_set_style_text_color(lv_label_10, lv_color_hex(0xbd00ff), 0);
    
    lv_obj_t * lv_label_11 = lv_label_create(row_5);
    lv_obj_set_style_text_align(lv_label_11, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_11, lv_pct(33));
    lv_label_set_text(lv_label_11, "off");
    lv_obj_set_style_text_font(lv_label_11, noto_sans_12, 0);
    
    lv_obj_t * lv_label_12 = lv_label_create(row_5);
    lv_obj_set_style_text_align(lv_label_12, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_12, lv_pct(33));
    lv_label_set_text(lv_label_12, "27 °C");
    lv_obj_set_style_text_font(lv_label_12, noto_sans_12, 0);
    
    lv_obj_t * row_7 = row_create(column_2);
    lv_obj_set_width(row_7, lv_pct(100));
    lv_obj_t * slider_1 = slider_create(row_7);
    
    lv_obj_t * temp_chart_0 = temp_chart_create(column_0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

