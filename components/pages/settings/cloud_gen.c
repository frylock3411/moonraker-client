/**
 * @file cloud_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "cloud_gen.h"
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

lv_obj_t * cloud_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "cloud_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * panel_1 = panel_create(panel_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_0 = column_create(panel_1);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * switch_button_0 = switch_button_create(column_0, "Use Stereotech Cloud");
    
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_t * lv_qrcode_0 = lv_qrcode_create(row_0);
    lv_qrcode_set_data(lv_qrcode_0, "https://stereotech.cloud/#/home?serial=CRE3V3S625MZT");
    
    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_obj_set_width(lv_label_0, lv_pct(50));
    lv_label_set_text(lv_label_0, "Scan the code to register your device in Centaurus 5D Cloud for remote print launch and monitoring, as well as model preparation.");
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

