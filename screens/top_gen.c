/**
 * @file top_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "top_gen.h"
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

lv_obj_t * top_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    static bool style_inited = false;

    if (!style_inited) {

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_set_name_static(lv_obj_0, "top_#");
    lv_obj_set_style_bg_color(lv_obj_0, BG_COLOR, 0);
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, lv_pct(100));
    lv_obj_set_style_pad_all(lv_obj_0, 2, 0);

    lv_obj_t * column_0 = column_create(lv_obj_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_height(column_0, lv_pct(100));
    lv_obj_set_flag(column_0, LV_OBJ_FLAG_SCROLL_ELASTIC, false);
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_set_style_pad_bottom(row_0, 4, 0);
    lv_obj_t * row_1 = row_create(row_0);
    lv_obj_set_align(row_1, LV_ALIGN_TOP_LEFT);
    lv_obj_set_style_flex_cross_place(row_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_column(row_1, 4, 0);
    lv_obj_t * lv_image_0 = lv_image_create(row_1);
    lv_image_set_src(lv_image_0, icon_32);
    
    lv_obj_t * lv_label_0 = lv_label_create(row_1);
    lv_label_set_text(lv_label_0, "ST-1K1");
    
    lv_obj_t * row_2 = row_create(row_0);
    lv_obj_set_style_flex_cross_place(row_2, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_column(row_2, 4, 0);
    lv_obj_t * icon_border_button_0 = icon_border_button_create(row_2, NEGATIVE, "STOP", NEGATIVE, "󰀩", mdi);
    lv_obj_set_style_pad_all(icon_border_button_0, 6, 0);
    
    lv_obj_t * flat_button_0 = flat_button_create(row_2, ACCENT, "󰅖");
    lv_obj_set_style_text_font(flat_button_0, mdi, 0);
    lv_obj_set_style_pad_all(flat_button_0, 6, 0);
    lv_obj_add_screen_create_event(flat_button_0, LV_EVENT_CLICKED, index_create, LV_SCREEN_LOAD_ANIM_OUT_TOP, 300, 0);
    
    lv_obj_t * panel_0 = panel_create(column_0);
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, lv_pct(100));
    lv_obj_set_style_margin_bottom(panel_0, 84, 0);
    lv_obj_set_style_pad_all(panel_0, 0, 0);
    lv_obj_t * topnav_0 = topnav_create(panel_0, 0);
    lv_obj_set_width(topnav_0, lv_pct(100));
    lv_obj_set_height(topnav_0, lv_pct(100));
    
    lv_obj_t * flat_button_1 = flat_button_create(lv_obj_0, ACCENT, "󰅃");
    lv_obj_set_style_text_font(flat_button_1, mdi, 0);
    lv_obj_set_align(flat_button_1, LV_ALIGN_BOTTOM_MID);
    lv_obj_add_screen_create_event(flat_button_1, LV_EVENT_CLICKED, index_create, LV_SCREEN_LOAD_ANIM_OUT_TOP, 300, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

