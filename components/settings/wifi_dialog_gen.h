/**
 * @file wifi_dialog_gen.h
 */

#ifndef WIFI_DIALOG_H
#define WIFI_DIALOG_H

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

lv_obj_t * wifi_dialog_create(lv_obj_t * parent, lv_color_t color, const char * label, const char * options, lv_font_t * style_text_font, bool password, bool one_line);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*WIFI_DIALOG_H*/