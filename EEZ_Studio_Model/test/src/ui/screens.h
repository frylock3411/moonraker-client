#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *expand_menu;
    lv_obj_t *default_layout_container;
    lv_obj_t *menu;
    lv_obj_t *index_btn;
    lv_obj_t *files_btn;
    lv_obj_t *control_btn;
    lv_obj_t *console_btn;
    lv_obj_t *settings_btn;
    lv_obj_t *bar_header;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_MAIN = 1,
};

void create_screen_main();
void tick_screen_main();

void create_user_widget_ggg(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_ggg(void *flowState, int startWidgetIndex);

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/