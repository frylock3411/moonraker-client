/**
 * @file extruders_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "extruders_gen.h"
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

lv_obj_t * extruders_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "extruders_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * dropdown_0 = dropdown_create(column_0, ACCENT, "Select extruder", "Extruder 1\nExtruder 2", noto_sans_18);
    
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_t * row_1 = row_create(row_0);
    lv_obj_set_width(row_1, lv_pct(33));
    lv_obj_set_style_flex_main_place(row_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_0 = round_border_button_create(row_1, PRIMARY, "󰄿", mdi_48);
    
    lv_obj_t * row_2 = row_create(row_0);
    lv_obj_set_width(row_2, lv_pct(34));
    lv_obj_set_style_flex_main_place(row_2, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_1 = round_border_button_create(row_2, ACCENT, "󰆐", mdi_48);
    
    lv_obj_t * row_3 = row_create(row_0);
    lv_obj_set_width(row_3, lv_pct(33));
    lv_obj_set_style_flex_main_place(row_3, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * round_border_button_2 = round_border_button_create(row_3, PRIMARY, "󰄼", mdi_48);
    
    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_obj_set_style_pad_ver(lv_label_0, 8, 0);
    lv_obj_set_width(lv_label_0, lv_pct(100));
    lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
    lv_label_set_text(lv_label_0, "Feed amount [mm]");
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    
    lv_obj_t * border_button_matrix_0 = border_button_matrix_create(column_0, PRIMARY, "BUTTON", "'1' '5' '10' '25' '50'");
    lv_obj_set_style_margin_hor(border_button_matrix_0, 32, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(column_0);
    lv_obj_set_style_pad_ver(lv_label_1, 8, 0);
    lv_obj_set_width(lv_label_1, lv_pct(100));
    lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
    lv_label_set_text(lv_label_1, "Feedrate [mm/s]");
    lv_obj_set_style_text_font(lv_label_1, noto_sans_12, 0);
    
    lv_obj_t * border_button_matrix_1 = border_button_matrix_create(column_0, PRIMARY, "BUTTON", "'1' '2' '5' '10'");
    lv_obj_set_style_margin_hor(border_button_matrix_1, 32, 0);
    
    lv_obj_t * row_4 = row_create(column_0);
    lv_obj_set_width(row_4, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_4, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * icon_flat_button_0 = icon_flat_button_create(row_4, ACCENT, "Flow [%]", ACCENT, "󰑓", mdi_18);
    lv_obj_set_style_text_font(icon_flat_button_0, noto_sans_12, 0);
    
    lv_obj_t * slider_0 = slider_create(column_0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

