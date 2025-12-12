/**
 * @file input_buttons_gen.h
 */

#ifndef INPUT_BUTTONS_H
#define INPUT_BUTTONS_H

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

lv_obj_t * input_buttons_create(lv_obj_t * parent, lv_color_t color, const char * label, int32_t min_value, int32_t max_value, int32_t value, int32_t digit_count, int32_t dec_point_pos);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*INPUT_BUTTONS_H*/