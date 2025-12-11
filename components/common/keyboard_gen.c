/**
 * @file keyboard_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "keyboard_gen.h"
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

lv_obj_t * keyboard_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t buttons;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&buttons);
        lv_style_set_radius(&buttons, 0);
        lv_style_set_text_font(&buttons, noto_sans_18);

        style_inited = true;
    }

    lv_obj_t * lv_keyboard_0 = lv_keyboard_create(parent);
    lv_obj_set_name_static(lv_keyboard_0, "keyboard_#");
    lv_obj_set_style_min_height(lv_keyboard_0, 200, 0);
    lv_keyboard_set_popover(lv_keyboard_0, true);
    lv_obj_set_flag(lv_keyboard_0, LV_OBJ_FLAG_SEND_DRAW_TASK_EVENTS, true);

    lv_obj_add_style(lv_keyboard_0, &buttons, LV_PART_ITEMS);
    lv_obj_add_event_cb(lv_keyboard_0, keyboard_draw_event, LV_EVENT_DRAW_TASK_ADDED, NULL);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_keyboard_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

