/**
 * @file jog_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "jog_gen.h"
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

lv_obj_t * jog_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "jog_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 1, 0);
    lv_obj_t * panel_1 = panel_create(column_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_1 = column_create(panel_1);
    lv_obj_set_width(column_1, lv_pct(100));
    lv_obj_t * row_0 = row_create(column_1);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_18, 0);
    lv_obj_set_style_text_color(lv_label_0, PRIMARY, 0);
    lv_label_set_text(lv_label_0, "X0.00 (0) | Y0.00 (0)");
    lv_obj_set_width(lv_label_0, lv_pct(75));
    
    lv_obj_t * lv_label_1 = lv_label_create(row_0);
    lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_style_text_font(lv_label_1, noto_sans_18, 0);
    lv_obj_set_style_text_color(lv_label_1, PRIMARY, 0);
    lv_label_set_text(lv_label_1, "Z0.00 (0)");
    lv_obj_set_width(lv_label_1, lv_pct(25));
    
    lv_obj_t * row_1 = row_create(column_1);
    lv_obj_set_width(row_1, lv_pct(100));
    lv_obj_t * lv_label_2 = lv_label_create(row_1);
    lv_obj_set_style_text_align(lv_label_2, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_style_text_font(lv_label_2, noto_sans_18, 0);
    lv_obj_set_style_text_color(lv_label_2, PRIMARY, 0);
    lv_label_set_text(lv_label_2, "WCS 1 | X-117.33 | Y-184.01");
    lv_obj_set_width(lv_label_2, lv_pct(75));
    
    lv_obj_t * lv_label_3 = lv_label_create(row_1);
    lv_obj_set_style_text_align(lv_label_3, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_style_text_font(lv_label_3, noto_sans_18, 0);
    lv_obj_set_style_text_color(lv_label_3, PRIMARY, 0);
    lv_label_set_text(lv_label_3, "WCS 1 Z-151.72");
    lv_obj_set_width(lv_label_3, lv_pct(25));
    
    lv_obj_t * row_2 = row_create(column_1);
    lv_obj_set_width(row_2, lv_pct(100));
    lv_obj_set_style_pad_all(row_2, 2, 0);
    lv_obj_t * row_3 = row_create(row_2);
    lv_obj_set_width(row_3, lv_pct(75));
    lv_obj_set_style_flex_main_place(row_3, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_0 = round_border_button_create(row_3, PRIMARY, "󰅃", mdi_48);
    
    lv_obj_t * row_4 = row_create(row_2);
    lv_obj_set_width(row_4, lv_pct(25));
    lv_obj_set_style_flex_main_place(row_4, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_1 = round_border_button_create(row_4, PRIMARY, "󰅃", mdi_48);
    
    lv_obj_t * row_5 = row_create(column_1);
    lv_obj_set_width(row_5, lv_pct(100));
    lv_obj_set_style_pad_all(row_5, 2, 0);
    lv_obj_t * row_6 = row_create(row_5);
    lv_obj_set_width(row_6, lv_pct(25));
    lv_obj_set_style_flex_main_place(row_6, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_2 = round_border_button_create(row_6, PRIMARY, "󰅁", mdi_48);
    
    lv_obj_t * row_7 = row_create(row_5);
    lv_obj_set_width(row_7, lv_pct(25));
    lv_obj_set_style_flex_main_place(row_7, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_3 = round_border_button_create(row_7, PRIMARY, "󰋜", mdi_48);
    
    lv_obj_t * row_8 = row_create(row_5);
    lv_obj_set_width(row_8, lv_pct(25));
    lv_obj_set_style_flex_main_place(row_8, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_4 = round_border_button_create(row_8, PRIMARY, "󰅂", mdi_48);
    
    lv_obj_t * row_9 = row_create(row_5);
    lv_obj_set_width(row_9, lv_pct(25));
    lv_obj_set_style_flex_main_place(row_9, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_5 = round_border_button_create(row_9, PRIMARY, "󰋜", mdi_48);
    
    lv_obj_t * row_10 = row_create(column_1);
    lv_obj_set_width(row_10, lv_pct(100));
    lv_obj_set_style_pad_all(row_10, 2, 0);
    lv_obj_t * row_11 = row_create(row_10);
    lv_obj_set_width(row_11, lv_pct(75));
    lv_obj_set_style_flex_main_place(row_11, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_6 = round_border_button_create(row_11, PRIMARY, "󰅀", mdi_48);
    
    lv_obj_t * row_12 = row_create(row_10);
    lv_obj_set_width(row_12, lv_pct(25));
    lv_obj_set_style_flex_main_place(row_12, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_7 = round_border_button_create(row_12, PRIMARY, "󰅀", mdi_48);
    
    lv_obj_t * panel_2 = panel_create(column_0);
    lv_obj_set_width(panel_2, lv_pct(100));
    lv_obj_set_height(panel_2, LV_SIZE_CONTENT);
    lv_obj_t * column_2 = column_create(panel_2);
    lv_obj_set_width(column_2, lv_pct(100));
    lv_obj_t * row_13 = row_create(column_2);
    lv_obj_set_width(row_13, lv_pct(100));
    lv_obj_t * lv_label_4 = lv_label_create(row_13);
    lv_obj_set_style_text_align(lv_label_4, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_style_text_font(lv_label_4, noto_sans_18, 0);
    lv_obj_set_style_text_color(lv_label_4, PRIMARY, 0);
    lv_label_set_text(lv_label_4, "A0.00");
    lv_obj_set_width(lv_label_4, lv_pct(100));
    
    lv_obj_t * row_14 = row_create(column_2);
    lv_obj_set_width(row_14, lv_pct(100));
    lv_obj_set_style_pad_all(row_14, 2, 0);
    lv_obj_t * row_15 = row_create(row_14);
    lv_obj_set_width(row_15, lv_pct(33));
    lv_obj_set_style_flex_main_place(row_15, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_8 = round_border_button_create(row_15, PRIMARY, "󰅃", mdi_48);
    
    lv_obj_t * row_16 = row_create(row_14);
    lv_obj_set_width(row_16, lv_pct(34));
    lv_obj_set_style_flex_main_place(row_16, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_9 = round_border_button_create(row_16, PRIMARY, "󰋜", mdi_48);
    
    lv_obj_t * row_17 = row_create(row_14);
    lv_obj_set_width(row_17, lv_pct(33));
    lv_obj_set_style_flex_main_place(row_17, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_10 = round_border_button_create(row_17, PRIMARY, "󰅀", mdi_48);
    
    lv_obj_t * panel_3 = panel_create(column_0);
    lv_obj_set_width(panel_3, lv_pct(100));
    lv_obj_set_height(panel_3, LV_SIZE_CONTENT);
    lv_obj_t * column_3 = column_create(panel_3);
    lv_obj_set_width(column_3, lv_pct(100));
    lv_obj_t * row_18 = row_create(column_3);
    lv_obj_set_width(row_18, lv_pct(100));
    lv_obj_t * lv_label_5 = lv_label_create(row_18);
    lv_obj_set_style_text_align(lv_label_5, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_style_text_font(lv_label_5, noto_sans_18, 0);
    lv_obj_set_style_text_color(lv_label_5, PRIMARY, 0);
    lv_label_set_text(lv_label_5, "C0.00");
    lv_obj_set_width(lv_label_5, lv_pct(100));
    
    lv_obj_t * row_19 = row_create(column_3);
    lv_obj_set_width(row_19, lv_pct(100));
    lv_obj_set_style_pad_all(row_19, 2, 0);
    lv_obj_t * row_20 = row_create(row_19);
    lv_obj_set_width(row_20, lv_pct(33));
    lv_obj_set_style_flex_main_place(row_20, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_11 = round_border_button_create(row_20, PRIMARY, "󰑎", mdi_48);
    
    lv_obj_t * row_21 = row_create(row_19);
    lv_obj_set_width(row_21, lv_pct(34));
    lv_obj_set_style_flex_main_place(row_21, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_12 = round_border_button_create(row_21, PRIMARY, "󰋜", mdi_48);
    
    lv_obj_t * row_22 = row_create(row_19);
    lv_obj_set_width(row_22, lv_pct(33));
    lv_obj_set_style_flex_main_place(row_22, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_13 = round_border_button_create(row_22, PRIMARY, "󰕌", mdi_48);
    
    lv_obj_t * lv_label_6 = lv_label_create(column_0);
    lv_obj_set_style_pad_ver(lv_label_6, 8, 0);
    lv_obj_set_width(lv_label_6, lv_pct(100));
    lv_obj_set_style_text_align(lv_label_6, LV_TEXT_ALIGN_CENTER, 0);
    lv_label_set_text(lv_label_6, "Steps [mm]");
    lv_obj_set_style_text_font(lv_label_6, noto_sans_12, 0);
    
    lv_obj_t * border_button_matrix_0 = border_button_matrix_create(column_0, PRIMARY, "BUTTON", "'0.1' '1' '10' '25' '50'");
    lv_obj_set_style_margin_hor(border_button_matrix_0, 32, 0);
    
    lv_obj_t * row_23 = row_create(column_0);
    lv_obj_set_width(row_23, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_23, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * icon_flat_button_0 = icon_flat_button_create(row_23, ACCENT, "Speed [%]", ACCENT, "󰑓", mdi_18);
    lv_obj_set_style_text_font(icon_flat_button_0, noto_sans_12, 0);
    
    lv_obj_t * slider_0 = slider_create(column_0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

