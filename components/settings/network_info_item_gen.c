/**
 * @file network_info_item_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "network_info_item_gen.h"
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

lv_obj_t * network_info_item_create(lv_obj_t * parent, const char * address, const char * title, const char * mac)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t main_style;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&main_style);
        lv_style_set_height(&main_style, LV_SIZE_CONTENT);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "network_info_item_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_style(lv_obj_0, &main_style, 0);
    lv_obj_t * row_0 = row_create(lv_obj_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_set_style_pad_hor(row_0, 4, 0);
    lv_obj_t * row_1 = row_create(row_0);
    lv_obj_set_style_pad_column(row_1, 2, 0);
    lv_obj_set_style_flex_cross_place(row_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_label_0 = lv_label_create(row_1);
    lv_label_set_text(lv_label_0, "󰀂");
    lv_obj_set_style_text_font(lv_label_0, mdi_30, 0);
    
    lv_obj_t * column_0 = column_create(row_1);
    lv_obj_t * lv_label_1 = lv_label_create(column_0);
    lv_label_set_text(lv_label_1, address);
    lv_obj_set_style_text_font(lv_label_1, noto_sans_18, 0);
    
    lv_obj_t * lv_label_2 = lv_label_create(column_0);
    lv_label_set_text(lv_label_2, title);
    lv_obj_set_style_text_font(lv_label_2, noto_sans_12, 0);
    
    lv_obj_t * lv_label_3 = lv_label_create(column_0);
    lv_label_set_text(lv_label_3, "MAC: 54:78:c9:94:11:ba");
    lv_obj_set_style_text_font(lv_label_3, noto_sans_12, 0);
    
    lv_obj_t * lv_label_4 = lv_label_create(row_0);
    lv_label_set_text(lv_label_4, "󰐳");
    lv_obj_set_style_text_font(lv_label_4, mdi_30, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

