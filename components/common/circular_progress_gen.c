/**
 * @file circular_progress_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "circular_progress_gen.h"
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

lv_obj_t * circular_progress_create(lv_obj_t * parent, lv_color_t color, int32_t value)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t progress;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&progress);
        lv_style_set_arc_rounded(&progress, false);
        lv_style_set_arc_color(&progress, PRIMARY);
        lv_style_set_arc_width(&progress, 4);

        style_inited = true;
    }

    lv_obj_t * lv_arc_0 = lv_arc_create(parent);
    lv_obj_set_name_static(lv_arc_0, "circular_progress_#");
    lv_arc_set_bg_start_angle(lv_arc_0, 0);
    lv_arc_set_bg_end_angle(lv_arc_0, 360);
    lv_obj_set_flag(lv_arc_0, LV_OBJ_FLAG_CLICKABLE, false);
    lv_arc_set_rotation(lv_arc_0, 270);
    lv_arc_set_value(lv_arc_0, value);
    lv_obj_set_style_arc_width(lv_arc_0, 4, 0);

    lv_obj_remove_style(lv_arc_0, NULL, LV_PART_KNOB);
    lv_obj_add_style(lv_arc_0, &progress, LV_PART_INDICATOR);
    lv_obj_t * lv_label_0 = lv_label_create(lv_arc_0);
    lv_label_set_text(lv_label_0, value);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_18, 0);
    lv_obj_set_style_text_color(lv_label_0, color, 0);
    lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_arc_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

