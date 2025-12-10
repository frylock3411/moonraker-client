/**
 * @file system_info_item_gen.h
 */

#ifndef SYSTEM_INFO_ITEM_H
#define SYSTEM_INFO_ITEM_H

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

lv_obj_t * system_info_item_create(lv_obj_t * parent, const char * name, const char * version, const char * load);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*SYSTEM_INFO_ITEM_H*/