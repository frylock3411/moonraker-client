/**
 * @file top_notifications_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "top_notifications_gen.h"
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

lv_obj_t * top_notifications_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * row_0 = row_create(parent);
    lv_obj_set_name_static(row_0, "top_notifications_#");
    lv_obj_set_style_pad_row(row_0, 4, 0);
    lv_obj_set_style_pad_column(row_0, 4, 0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);

    lv_obj_t * icon_flat_button_0 = icon_flat_button_create(row_0, PRIMARY, "READ ALL", PRIMARY, "󰎟", mdi_18);
    lv_obj_set_style_text_font(icon_flat_button_0, noto_sans_18, 0);
    
    lv_obj_t * flat_button_0 = flat_button_create(row_0, PRIMARY, "READ");
    lv_obj_set_style_text_font(flat_button_0, noto_sans_18, 0);
    
    lv_obj_t * column_0 = column_create(row_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_all(column_0, 0, 0);
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * banner_0 = banner_create(column_0, NEGATIVE, "Notification", noto_sans_12);
    lv_obj_set_width(banner_0, lv_pct(100));
    
    lv_obj_t * banner_1 = banner_create(column_0, NEGATIVE, "Multiline notification\nMultiline notification\nMultiline notification\nMultiline notification\nMultiline notification\nMultiline notification\nMultiline notification", noto_sans_12);
    lv_obj_set_width(banner_1, lv_pct(100));
    
    lv_obj_t * banner_2 = banner_create(column_0, NEGATIVE, "Notification", noto_sans_12);
    lv_obj_set_width(banner_2, lv_pct(100));
    
    lv_obj_t * banner_3 = banner_create(column_0, NEGATIVE, "Notification", noto_sans_12);
    lv_obj_set_width(banner_3, lv_pct(100));
    
    lv_obj_t * banner_4 = banner_create(column_0, POSITIVE, "Notification", noto_sans_12);
    lv_obj_set_width(banner_4, lv_pct(100));
    
    lv_obj_t * banner_5 = banner_create(column_0, INFO, "Notification", noto_sans_12);
    lv_obj_set_width(banner_5, lv_pct(100));

    LV_TRACE_OBJ_CREATE("finished");

    return row_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

