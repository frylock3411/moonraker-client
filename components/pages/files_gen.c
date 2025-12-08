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
    static lv_style_t checked_style;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&grid);
        lv_style_set_width(&grid, lv_pct(100));
        lv_style_set_height(&grid, lv_pct(100));

        lv_style_init(&checked_style);
        lv_style_set_bg_color(&checked_style, PRIMARY);
        lv_style_set_text_color(&checked_style, PRIMARY);
        lv_style_set_border_width(&checked_style, 0);
        lv_style_set_radius(&checked_style, 3);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "files_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_style(lv_obj_0, &grid, 0);
    lv_obj_t * lv_tabview_0 = lv_tabview_create(lv_obj_0);
    lv_obj_set_width(lv_tabview_0, lv_pct(100));
    lv_obj_set_height(lv_tabview_0, lv_pct(100));
    lv_obj_set_style_bg_color(lv_tabview_0, BG_COLOR, 0);
    lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(lv_tabview_0);
    lv_obj_set_style_border_side(lv_tabview_0, LV_BORDER_SIDE_TOP, 0);
    lv_obj_set_style_border_width(lv_tabview_0, 1, 0);
    lv_obj_set_style_border_color(lv_tabview_0, GREY, 0);
    lv_obj_set_flag(lv_tabview_0, LV_OBJ_FLAG_SCROLLABLE, true);
    lv_obj_set_height(lv_tabview_0, 32);
    lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(lv_tabview_0, "Files");
    lv_obj_set_style_pad_all(lv_tabview_0, 0, 0);
    lv_obj_t * file_page_0 = file_page_create(lv_tabview_tab_0);
    
    lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(lv_tabview_0, "USB");
    lv_obj_set_style_pad_all(lv_tabview_0, 0, 0);
    lv_obj_t * file_page_1 = file_page_create(lv_tabview_tab_1);
    
    lv_obj_t * lv_tabview_tab_button_0 = lv_tabview_get_tab_button(lv_tabview_0, 0);
    lv_obj_set_style_text_font(lv_tabview_0, noto_sans_18, 0);
    lv_obj_add_style(lv_tabview_tab_button_0, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * lv_tabview_tab_button_1 = lv_tabview_get_tab_button(lv_tabview_0, 1);
    lv_obj_set_style_text_font(lv_tabview_0, noto_sans_18, 0);
    lv_obj_add_style(lv_tabview_tab_button_1, &checked_style, LV_STATE_CHECKED);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

