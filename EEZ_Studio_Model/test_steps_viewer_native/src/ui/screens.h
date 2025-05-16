#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *del_btn_1;
    lv_obj_t *del_btn_2;
    lv_obj_t *del_btn_3;
    lv_obj_t *del_btn_4;
    lv_obj_t *del_btn_5;
    lv_obj_t *del_btn_6;
    lv_obj_t *del_btn_7;
    lv_obj_t *del_btn_8;
    lv_obj_t *del_btn_9;
    lv_obj_t *del_btn_10;
    lv_obj_t *add_step_btn;
    lv_obj_t *button_matrix_hex;
    lv_obj_t *close_msg_box_btn;
    lv_obj_t *add_steps;
    lv_obj_t *steps_views_panel;
    lv_obj_t *steps_views;
    lv_obj_t *view_1;
    lv_obj_t *view_1_label;
    lv_obj_t *view_2;
    lv_obj_t *view_2_label;
    lv_obj_t *view_3;
    lv_obj_t *view_3_label;
    lv_obj_t *view_4;
    lv_obj_t *view_4_label;
    lv_obj_t *view_5;
    lv_obj_t *view_5_label;
    lv_obj_t *view_6;
    lv_obj_t *view_6_label;
    lv_obj_t *view_7;
    lv_obj_t *view_7_label;
    lv_obj_t *view_8;
    lv_obj_t *view_8_label;
    lv_obj_t *view_9;
    lv_obj_t *view_9_label;
    lv_obj_t *view_10;
    lv_obj_t *view_10_label;
    lv_obj_t *msg_box_axis_direction_value;
    lv_obj_t *textarea_01;
    lv_obj_t *obj0;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_MAIN = 1,
};

void create_screen_main();
void tick_screen_main();

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/