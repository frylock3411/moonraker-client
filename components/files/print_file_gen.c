/**
 * @file print_file_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "print_file_gen.h"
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

lv_obj_t * print_file_create(lv_obj_t * parent, const void * image, const char * name, const char * time, const char * filament, const char * print_mode)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "print_file_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_flex_cross_place(column_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * lv_image_0 = lv_image_create(column_0);
    lv_obj_set_width(lv_image_0, 120);
    lv_obj_set_height(lv_image_0, 120);
    lv_image_set_src(lv_image_0, image);
    lv_image_set_inner_align(lv_image_0, LV_IMAGE_ALIGN_STRETCH);
    
    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_label_set_text(lv_label_0, name);
    lv_label_set_long_mode(lv_label_0, LV_LABEL_LONG_MODE_SCROLL_CIRCULAR);
    lv_obj_set_width(lv_label_0, lv_pct(100));
    lv_obj_set_style_pad_hor(lv_label_0, 2, 0);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_18, 0);
    
    lv_obj_t * banner_0 = banner_create(column_0, WARNING, "This file prepared for different module", noto_sans_12);
    
    lv_obj_t * pre_launch_actions_0 = pre_launch_actions_create(column_0);
    
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_t * border_button_0 = border_button_create(row_0, NEGATIVE, "CANCEL");
    lv_obj_set_style_text_font(border_button_0, noto_sans_18, 0);
    
    lv_obj_t * border_button_1 = border_button_create(row_0, POSITIVE, "PRINT");
    lv_obj_set_style_text_font(border_button_1, noto_sans_18, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

