/**
 * @file dropdown_button_gen.h
 */

#ifndef DROPDOWN_BUTTON_H
#define DROPDOWN_BUTTON_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

lv_obj_t * dropdown_button_create(lv_obj_t * parent, lv_color_t color, const char * label, lv_color_t icon_color, const char * icon, lv_font_t * icon_font, const char * options, lv_font_t * style_text_font);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*DROPDOWN_BUTTON_H*/