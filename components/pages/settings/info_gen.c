/**
 * @file info_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "info_gen.h"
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

lv_obj_t * info_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "info_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * panel_1 = panel_create(panel_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_0 = column_create(panel_1);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_set_style_flex_cross_place(column_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * icon_flat_button_0 = icon_flat_button_create(column_0, PRIMARY, "License Agreement", PRIMARY, "󱧃", mdi);
    lv_obj_set_style_text_font(icon_flat_button_0, noto_sans_18, 0);
    
    lv_obj_t * column_1 = column_create(column_0);
    lv_obj_set_width(column_1, lv_pct(100));
    lv_obj_t * lv_label_0 = lv_label_create(column_1);
    lv_label_set_text(lv_label_0, "Serial Number");
    lv_obj_set_style_text_font(lv_label_0, noto_sans_18, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(column_1);
    lv_label_set_text(lv_label_1, "CRE3V3S625MZT");
    lv_obj_set_style_text_font(lv_label_1, noto_sans_12, 0);
    
    lv_obj_t * column_2 = column_create(column_0);
    lv_obj_set_width(column_2, lv_pct(100));
    lv_obj_t * lv_label_2 = lv_label_create(column_2);
    lv_label_set_text(lv_label_2, "Machine Id");
    lv_obj_set_style_text_font(lv_label_2, noto_sans_18, 0);
    
    lv_obj_t * lv_label_3 = lv_label_create(column_2);
    lv_label_set_text(lv_label_3, "ST-MZT");
    lv_obj_set_style_text_font(lv_label_3, noto_sans_12, 0);
    
    lv_obj_t * column_3 = column_create(column_0);
    lv_obj_set_width(column_3, lv_pct(100));
    lv_obj_t * lv_label_4 = lv_label_create(column_3);
    lv_label_set_text(lv_label_4, "Model");
    lv_obj_set_style_text_font(lv_label_4, noto_sans_18, 0);
    
    lv_obj_t * lv_label_5 = lv_label_create(column_3);
    lv_label_set_text(lv_label_5, "CR-E-3V3");
    lv_obj_set_style_text_font(lv_label_5, noto_sans_12, 0);
    
    lv_obj_t * column_4 = column_create(column_0);
    lv_obj_set_width(column_4, lv_pct(100));
    lv_obj_t * lv_label_6 = lv_label_create(column_4);
    lv_label_set_text(lv_label_6, "Hardware Version");
    lv_obj_set_style_text_font(lv_label_6, noto_sans_18, 0);
    
    lv_obj_t * lv_label_7 = lv_label_create(column_4);
    lv_label_set_text(lv_label_7, "S");
    lv_obj_set_style_text_font(lv_label_7, noto_sans_12, 0);
    
    lv_obj_t * column_5 = column_create(column_0);
    lv_obj_set_width(column_5, lv_pct(100));
    lv_obj_t * lv_label_8 = lv_label_create(column_5);
    lv_label_set_text(lv_label_8, "Manufacturer Date");
    lv_obj_set_style_text_font(lv_label_8, noto_sans_18, 0);
    
    lv_obj_t * lv_label_9 = lv_label_create(column_5);
    lv_label_set_text(lv_label_9, "6/25");
    lv_obj_set_style_text_font(lv_label_9, noto_sans_12, 0);
    
    lv_obj_t * lv_image_0 = lv_image_create(column_0);
    lv_obj_set_width(lv_image_0, lv_pct(50));
    lv_image_set_src(lv_image_0, ce);
    lv_image_set_inner_align(lv_image_0, LV_IMAGE_ALIGN_CONTAIN);
    
    lv_obj_t * lv_image_1 = lv_image_create(column_0);
    lv_obj_set_width(lv_image_1, lv_pct(50));
    lv_image_set_src(lv_image_1, eac);
    lv_image_set_inner_align(lv_image_1, LV_IMAGE_ALIGN_CONTAIN);
    
    lv_obj_t * lv_image_2 = lv_image_create(column_0);
    lv_obj_set_width(lv_image_2, lv_pct(50));
    lv_image_set_src(lv_image_2, weee);
    lv_image_set_inner_align(lv_image_2, LV_IMAGE_ALIGN_CONTAIN);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

