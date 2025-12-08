/**
 * @file file_item_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "file_item_gen.h"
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

lv_obj_t * file_item_create(lv_obj_t * parent, const void * image, const char * name, const char * time, const char * filament, const char * print_mode)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t grid_item;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&grid_item);
        lv_style_set_border_width(&grid_item, 1);
        lv_style_set_radius(&grid_item, 3);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "file_item_#");
    lv_obj_set_width(lv_obj_0, 120);
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(lv_obj_0, 0, 0);

    lv_obj_add_event_cb(lv_obj_0, show_menu, LV_EVENT_LONG_PRESSED, NULL);
    lv_obj_add_style(lv_obj_0, &grid_item, 0);
    lv_obj_t * column_0 = column_create(lv_obj_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_flag(column_0, LV_OBJ_FLAG_SCROLLABLE, false);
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
    
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_t * row_1 = row_create(row_0);
    lv_obj_set_style_flex_cross_place(row_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_label_1 = lv_label_create(row_1);
    lv_label_set_text(lv_label_1, "󰅐");
    lv_obj_set_style_text_font(lv_label_1, mdi_12, 0);
    
    lv_obj_t * lv_label_2 = lv_label_create(row_1);
    lv_label_set_text(lv_label_2, time);
    lv_obj_set_style_text_font(lv_label_2, noto_sans_12, 0);
    
    lv_obj_t * row_2 = row_create(row_0);
    lv_obj_set_style_flex_cross_place(row_2, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_label_3 = lv_label_create(row_2);
    lv_label_set_text(lv_label_3, "󰹛");
    lv_obj_set_style_text_font(lv_label_3, mdi_12, 0);
    
    lv_obj_t * lv_label_4 = lv_label_create(row_2);
    lv_label_set_text(lv_label_4, filament);
    lv_obj_set_style_text_font(lv_label_4, noto_sans_12, 0);
    
    lv_obj_t * row_3 = row_create(column_0);
    lv_obj_set_width(row_3, lv_pct(100));
    lv_obj_set_style_flex_cross_place(row_3, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_label_5 = lv_label_create(row_3);
    lv_label_set_text(lv_label_5, "󰐫");
    lv_obj_set_style_text_font(lv_label_5, mdi_12, 0);
    
    lv_obj_t * lv_label_6 = lv_label_create(row_3);
    lv_label_set_text(lv_label_6, print_mode);
    lv_obj_set_style_text_font(lv_label_6, noto_sans_12, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

