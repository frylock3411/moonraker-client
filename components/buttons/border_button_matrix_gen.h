/**
 * @file border_button_matrix_gen.h
 */

#ifndef BORDER_BUTTON_MATRIX_H
#define BORDER_BUTTON_MATRIX_H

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

lv_obj_t * border_button_matrix_create(lv_obj_t * parent, lv_color_t color, const char * label, const char * buttons);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*BORDER_BUTTON_MATRIX_H*/