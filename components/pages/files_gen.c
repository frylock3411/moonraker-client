/**
 * @file files_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "files_gen.h"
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

lv_obj_t * files_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t grid;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&grid);
        lv_style_set_width(&grid, lv_pct(100));

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "files_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_style(lv_obj_0, &grid, 0);
    lv_obj_t * column_0 = column_create(lv_obj_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_t * lv_obj_1 = lv_obj_create(row_0);
    lv_obj_set_width(lv_obj_1, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_1, PRIMARY, 0);
    
    lv_obj_t * lv_obj_2 = lv_obj_create(row_0);
    lv_obj_set_width(lv_obj_2, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_2, PRIMARY, 0);
    
    lv_obj_t * lv_obj_3 = lv_obj_create(row_0);
    lv_obj_set_width(lv_obj_3, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_3, PRIMARY, 0);
    
    lv_obj_t * lv_obj_4 = lv_obj_create(row_0);
    lv_obj_set_width(lv_obj_4, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_4, PRIMARY, 0);
    
    lv_obj_t * row_1 = row_create(column_0);
    lv_obj_set_width(row_1, lv_pct(100));
    lv_obj_t * lv_obj_5 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_5, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_5, PRIMARY, 0);
    
    lv_obj_t * lv_obj_6 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_6, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_6, PRIMARY, 0);
    
    lv_obj_t * lv_obj_7 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_7, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_7, PRIMARY, 0);
    
    lv_obj_t * lv_obj_8 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_8, lv_pct(25));
    lv_obj_set_style_bg_color(lv_obj_8, PRIMARY, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

