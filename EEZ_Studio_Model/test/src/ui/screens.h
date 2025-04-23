#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *printer_bar;
    lv_obj_t *bar_header_down_btn;
    lv_obj_t *expand_menu;
    lv_obj_t *index_btn;
    lv_obj_t *files_btn;
    lv_obj_t *control_btn;
    lv_obj_t *console_btn;
    lv_obj_t *settings_btn;
    lv_obj_t *obj0;
    lv_obj_t *bar_header_up_btn;
    lv_obj_t *default_layout_container;
    lv_obj_t *bar_header;
    lv_obj_t *bar_header_down_label;
    lv_obj_t *menu_with_pages;
    lv_obj_t *menu;
    lv_obj_t *menu_expand_label;
    lv_obj_t *container_pages;
    lv_obj_t *index;
    lv_obj_t *tab_navigation;
    lv_obj_t *general;
    lv_obj_t *general_container;
    lv_obj_t *print_queue;
    lv_obj_t *print_queue_container;
    lv_obj_t *settings;
    lv_obj_t *obj1;
    lv_obj_t *control;
    lv_obj_t *obj2;
    lv_obj_t *fans_panel;
    lv_obj_t *heaters_panel;
    lv_obj_t *jog_panel;
    lv_obj_t *navigation;
    lv_obj_t *extruder_panel;
    lv_obj_t *console;
    lv_obj_t *console_radius;
    lv_obj_t *console_header;
    lv_obj_t *consile_label_container;
    lv_obj_t *console_l_abel_image;
    lv_obj_t *console_label;
    lv_obj_t *container_question;
    lv_obj_t *comand_help_modul;
    lv_obj_t *push_comand_modul;
    lv_obj_t *comand_line;
    lv_obj_t *console_push_code_btn;
    lv_obj_t *console_table;
    lv_obj_t *files;
    lv_obj_t *files_radius;
    lv_obj_t *files_header;
    lv_obj_t *files_label_containe;
    lv_obj_t *files_label;
    lv_obj_t *files_search_modul;
    lv_obj_t *search_line;
    lv_obj_t *search_btn;
    lv_obj_t *files_header_btns;
    lv_obj_t *obj3;
    lv_obj_t *obj4;
    lv_obj_t *obj5;
    lv_obj_t *free_space_bar;
    lv_obj_t *obj6;
    lv_obj_t *free_space_modul;
    lv_obj_t *free_space_text;
    lv_obj_t *free_space;
    lv_obj_t *file_manager;
    lv_obj_t *printer_name_print;
    lv_obj_t *container_image_printer_name;
    lv_obj_t *print_label;
    lv_obj_t *container_stop_btn_exit_bar;
    lv_obj_t *emergency_stop_btn;
    lv_obj_t *printer_info_acess_notified;
    lv_obj_t *obj7;
    lv_obj_t *fast_access_container;
    lv_obj_t *container_3d_modul;
    lv_obj_t *container_3d_modul_image;
    lv_obj_t *3d_modul_label;
    lv_obj_t *container_extruder;
    lv_obj_t *container_extruder_image;
    lv_obj_t *extruder_label;
    lv_obj_t *container_network;
    lv_obj_t *container_network_image;
    lv_obj_t *network_label;
    lv_obj_t *off_label;
    lv_obj_t *container_shutdown_image;
    lv_obj_t *container_off;
    lv_obj_t *bar_header_up_label;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_MAIN = 1,
    SCREEN_ID_PRINTER_BAR = 2,
};

void create_screen_main();
void tick_screen_main();

void create_screen_printer_bar();
void tick_screen_printer_bar();

void create_user_widget_test_default_layout(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_test_default_layout(void *flowState, int startWidgetIndex);

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/