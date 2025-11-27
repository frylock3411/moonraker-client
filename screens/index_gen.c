/**
 * @file index_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "index_gen.h"
#include "ste_app_client_light.h"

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

lv_obj_t * index_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_main;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_main);
        lv_style_set_bg_color(&style_main, lv_color_hex(0xffffff));

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_set_name_static(lv_obj_0, "index_#");

    lv_obj_add_style(lv_obj_0, &style_main, 0);
    lv_obj_t * bar_header_0 = bar_header_create(lv_obj_0);
    
    lv_obj_t * sidenav_0 = sidenav_create(lv_obj_0, 0);
    lv_obj_set_width(sidenav_0, lv_pct(100));
    lv_obj_set_height(sidenav_0, lv_pct(100));
    lv_obj_set_style_margin_top(sidenav_0, 32, 0);
    lv_obj_set_align(sidenav_0, LV_ALIGN_BOTTOM_MID);
    
    lv_obj_t * bottomnav_0 = bottomnav_create(lv_obj_0, 0);
    lv_obj_set_width(bottomnav_0, lv_pct(100));
    lv_obj_set_height(bottomnav_0, lv_pct(100));
    lv_obj_set_style_margin_top(bottomnav_0, 32, 0);
    lv_obj_set_align(bottomnav_0, LV_ALIGN_BOTTOM_MID);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

