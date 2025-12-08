/**
 * @file file_page_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "file_page_gen.h"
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

lv_obj_t * file_page_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * column_0 = column_create(parent);
    lv_obj_set_name_static(column_0, "file_page_#");
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_height(column_0, lv_pct(100));
    lv_obj_set_flag(column_0, LV_OBJ_FLAG_SCROLLABLE, false);

    lv_obj_t * panel_0 = panel_create(column_0);
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_t * row_0 = row_create(panel_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_hor(row_0, 4, 0);
    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_label_set_text(lv_label_0, "/");
    lv_obj_set_style_text_color(lv_label_0, ACCENT, 0);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_24, 0);
    lv_obj_set_style_pad_hor(lv_label_0, 2, 0);
    
    lv_obj_t * row_1 = row_create(row_0);
    lv_obj_set_width(row_1, 160);
    lv_obj_set_style_flex_cross_place(row_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * flat_button_0 = flat_button_create(row_1, PRIMARY, "󰜉");
    lv_obj_set_style_text_font(flat_button_0, mdi_30, 0);
    
    lv_obj_t * dropdown_0 = dropdown_create(row_1, PRIMARY, "Sort by", "Update\nName", noto_sans_12);
    lv_obj_set_width(dropdown_0, 90);
    
    lv_obj_t * row_2 = row_create(column_0);
    lv_obj_set_width(row_2, lv_pct(100));
    lv_obj_set_height(row_2, lv_pct(100));
    lv_obj_set_style_pad_all(row_2, 4, 0);
    lv_obj_set_style_pad_row(row_2, 4, 0);
    lv_obj_set_style_pad_column(row_2, 4, 0);
    lv_obj_set_flex_flow(row_2, LV_FLEX_FLOW_ROW_WRAP);
    lv_obj_set_style_flex_main_place(row_2, LV_FLEX_ALIGN_SPACE_EVENLY, 0);
    lv_obj_t * file_item_0 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_1 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_2 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_3 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_4 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_5 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_6 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_7 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_8 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_9 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_10 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_11 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_12 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");
    
    lv_obj_t * file_item_13 = file_item_create(row_2, file, "---", "-h--m", "---m", "---");

    LV_TRACE_OBJ_CREATE("finished");

    return column_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

