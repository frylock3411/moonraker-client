#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *default;
    lv_obj_t *menu;
    lv_obj_t *btn3;
    lv_obj_t *btn4;
    lv_obj_t *btn5;
    lv_obj_t *btn6;
    lv_obj_t *btn7;
    lv_obj_t *btn8;
    lv_obj_t *btn9;
    lv_obj_t *btn10;
    lv_obj_t *barheader;
    lv_obj_t *btn1;
    lv_obj_t *btn2;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_DEFAULT = 1,
};

void create_screen_default();
void tick_screen_default();

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/