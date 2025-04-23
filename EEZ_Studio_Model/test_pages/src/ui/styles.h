#ifndef EEZ_LVGL_UI_STYLES_H
#define EEZ_LVGL_UI_STYLES_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

// Style: flex_button
lv_style_t *get_style_flex_button_MAIN_DEFAULT();
lv_style_t *get_style_flex_button_MAIN_PRESSED();
void add_style_flex_button(lv_obj_t *obj);
void remove_style_flex_button(lv_obj_t *obj);

// Style: menu_btns
lv_style_t *get_style_menu_btns_MAIN_PRESSED();
lv_style_t *get_style_menu_btns_MAIN_DEFAULT();
void add_style_menu_btns(lv_obj_t *obj);
void remove_style_menu_btns(lv_obj_t *obj);

// Style: expend_menu_btn
lv_style_t *get_style_expend_menu_btn_MAIN_PRESSED();
lv_style_t *get_style_expend_menu_btn_MAIN_DEFAULT();
void add_style_expend_menu_btn(lv_obj_t *obj);
void remove_style_expend_menu_btn(lv_obj_t *obj);

// Style: container_with_border
lv_style_t *get_style_container_with_border_MAIN_DEFAULT();
void add_style_container_with_border(lv_obj_t *obj);
void remove_style_container_with_border(lv_obj_t *obj);

// Style: pages_containers
lv_style_t *get_style_pages_containers_MAIN_DEFAULT();
void add_style_pages_containers(lv_obj_t *obj);
void remove_style_pages_containers(lv_obj_t *obj);



#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_STYLES_H*/