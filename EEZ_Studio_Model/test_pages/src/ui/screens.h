#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *files;
    lv_obj_t *control;
    lv_obj_t *console;
    lv_obj_t *settings;
    lv_obj_t *printer_bar;
    lv_obj_t *obj0;
    lv_obj_t *index_bar_header;
    lv_obj_t *index_bar_header__bar_header_down_btn;
    lv_obj_t *index_bar_header__bar_header_container;
    lv_obj_t *index_bar_header__bar_header_down_label;
    lv_obj_t *index_menu;
    lv_obj_t *index_menu__expand_menu_btn;
    lv_obj_t *index_menu__index_btn;
    lv_obj_t *index_menu__files_btn;
    lv_obj_t *index_menu__control_btn;
    lv_obj_t *index_menu__console_btn;
    lv_obj_t *index_menu__settings_btn;
    lv_obj_t *index_menu__menu;
    lv_obj_t *index_menu__up_menu_btns;
    lv_obj_t *index_menu__menu_expand_label;
    lv_obj_t *index_menu__main_up_menu_btns;
    lv_obj_t *index_menu__index_btn_label;
    lv_obj_t *index_menu__files_btn_label;
    lv_obj_t *index_menu__control_btn_label;
    lv_obj_t *index_menu__console_btn_label;
    lv_obj_t *index_menu__settings_btn_label;
    lv_obj_t *obj1;
    lv_obj_t *obj2;
    lv_obj_t *obj2__bar_header_down_btn;
    lv_obj_t *obj2__bar_header_container;
    lv_obj_t *obj2__bar_header_down_label;
    lv_obj_t *files_menu;
    lv_obj_t *files_menu__expand_menu_btn;
    lv_obj_t *files_menu__index_btn;
    lv_obj_t *files_menu__files_btn;
    lv_obj_t *files_menu__control_btn;
    lv_obj_t *files_menu__console_btn;
    lv_obj_t *files_menu__settings_btn;
    lv_obj_t *files_menu__menu;
    lv_obj_t *files_menu__up_menu_btns;
    lv_obj_t *files_menu__menu_expand_label;
    lv_obj_t *files_menu__main_up_menu_btns;
    lv_obj_t *files_menu__index_btn_label;
    lv_obj_t *files_menu__files_btn_label;
    lv_obj_t *files_menu__control_btn_label;
    lv_obj_t *files_menu__console_btn_label;
    lv_obj_t *files_menu__settings_btn_label;
    lv_obj_t *obj3;
    lv_obj_t *obj4;
    lv_obj_t *obj4__bar_header_down_btn;
    lv_obj_t *obj4__bar_header_container;
    lv_obj_t *obj4__bar_header_down_label;
    lv_obj_t *control_menu;
    lv_obj_t *control_menu__expand_menu_btn;
    lv_obj_t *control_menu__index_btn;
    lv_obj_t *control_menu__files_btn;
    lv_obj_t *control_menu__control_btn;
    lv_obj_t *control_menu__console_btn;
    lv_obj_t *control_menu__settings_btn;
    lv_obj_t *control_menu__menu;
    lv_obj_t *control_menu__up_menu_btns;
    lv_obj_t *control_menu__menu_expand_label;
    lv_obj_t *control_menu__main_up_menu_btns;
    lv_obj_t *control_menu__index_btn_label;
    lv_obj_t *control_menu__files_btn_label;
    lv_obj_t *control_menu__control_btn_label;
    lv_obj_t *control_menu__console_btn_label;
    lv_obj_t *control_menu__settings_btn_label;
    lv_obj_t *obj5;
    lv_obj_t *obj6;
    lv_obj_t *obj6__bar_header_down_btn;
    lv_obj_t *obj6__bar_header_container;
    lv_obj_t *obj6__bar_header_down_label;
    lv_obj_t *console_menu;
    lv_obj_t *console_menu__expand_menu_btn;
    lv_obj_t *console_menu__index_btn;
    lv_obj_t *console_menu__files_btn;
    lv_obj_t *console_menu__control_btn;
    lv_obj_t *console_menu__console_btn;
    lv_obj_t *console_menu__settings_btn;
    lv_obj_t *console_menu__menu;
    lv_obj_t *console_menu__up_menu_btns;
    lv_obj_t *console_menu__menu_expand_label;
    lv_obj_t *console_menu__main_up_menu_btns;
    lv_obj_t *console_menu__index_btn_label;
    lv_obj_t *console_menu__files_btn_label;
    lv_obj_t *console_menu__control_btn_label;
    lv_obj_t *console_menu__console_btn_label;
    lv_obj_t *console_menu__settings_btn_label;
    lv_obj_t *obj7;
    lv_obj_t *obj8;
    lv_obj_t *obj8__bar_header_down_btn;
    lv_obj_t *obj8__bar_header_container;
    lv_obj_t *obj8__bar_header_down_label;
    lv_obj_t *settings_menu;
    lv_obj_t *settings_menu__expand_menu_btn;
    lv_obj_t *settings_menu__index_btn;
    lv_obj_t *settings_menu__files_btn;
    lv_obj_t *settings_menu__control_btn;
    lv_obj_t *settings_menu__console_btn;
    lv_obj_t *settings_menu__settings_btn;
    lv_obj_t *settings_menu__menu;
    lv_obj_t *settings_menu__up_menu_btns;
    lv_obj_t *settings_menu__menu_expand_label;
    lv_obj_t *settings_menu__main_up_menu_btns;
    lv_obj_t *settings_menu__index_btn_label;
    lv_obj_t *settings_menu__files_btn_label;
    lv_obj_t *settings_menu__control_btn_label;
    lv_obj_t *settings_menu__console_btn_label;
    lv_obj_t *settings_menu__settings_btn_label;
    lv_obj_t *obj9;
    lv_obj_t *bar_header_up_btn;
    lv_obj_t *index_menu_with_pages;
    lv_obj_t *index_page;
    lv_obj_t *tab_navigation;
    lv_obj_t *general_2;
    lv_obj_t *general_container_2;
    lv_obj_t *print_queue_2;
    lv_obj_t *print_queue_container_2;
    lv_obj_t *files_menu_with_pages;
    lv_obj_t *files_page;
    lv_obj_t *files_radius;
    lv_obj_t *files_header_1;
    lv_obj_t *files_label_containe_1;
    lv_obj_t *files_label_1;
    lv_obj_t *files_search_modul_1;
    lv_obj_t *search_line_1;
    lv_obj_t *search_btn_1;
    lv_obj_t *files_header_btns_1;
    lv_obj_t *obj10;
    lv_obj_t *obj11;
    lv_obj_t *obj12;
    lv_obj_t *free_space_bar_1;
    lv_obj_t *obj13;
    lv_obj_t *free_space_modul_1;
    lv_obj_t *free_space_text_1;
    lv_obj_t *free_space_1;
    lv_obj_t *file_manager_1;
    lv_obj_t *control_menu_with_pages;
    lv_obj_t *control_page;
    lv_obj_t *obj14;
    lv_obj_t *fans_panel_1;
    lv_obj_t *heaters_panel_1;
    lv_obj_t *jog_panel_1;
    lv_obj_t *navigation_1;
    lv_obj_t *extruder_panel_1;
    lv_obj_t *console_menu_with_pages;
    lv_obj_t *console_page;
    lv_obj_t *console_radius;
    lv_obj_t *console_header_1;
    lv_obj_t *consile_label_container_1;
    lv_obj_t *console_l_abel_image_1;
    lv_obj_t *console_label_1;
    lv_obj_t *container_question_1;
    lv_obj_t *comand_help_modul_1;
    lv_obj_t *push_comand_modul_1;
    lv_obj_t *comand_line_1;
    lv_obj_t *console_push_code_btn_1;
    lv_obj_t *console_table_1;
    lv_obj_t *settings_menu_with_pages;
    lv_obj_t *settings_page;
    lv_obj_t *obj15;
    lv_obj_t *printer_name_print;
    lv_obj_t *container_image_printer_name;
    lv_obj_t *print_label;
    lv_obj_t *container_stop_btn_exit_bar;
    lv_obj_t *emergency_stop_btn;
    lv_obj_t *printer_info_acess_notified;
    lv_obj_t *obj16;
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
    SCREEN_ID_FILES = 2,
    SCREEN_ID_CONTROL = 3,
    SCREEN_ID_CONSOLE = 4,
    SCREEN_ID_SETTINGS = 5,
    SCREEN_ID_PRINTER_BAR = 6,
};

void create_screen_main();
void tick_screen_main();

void create_screen_files();
void tick_screen_files();

void create_screen_control();
void tick_screen_control();

void create_screen_console();
void tick_screen_console();

void create_screen_settings();
void tick_screen_settings();

void create_screen_printer_bar();
void tick_screen_printer_bar();

void create_user_widget_bar_header(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_bar_header(void *flowState, int startWidgetIndex);

void create_user_widget_menu(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_menu(void *flowState, int startWidgetIndex);

void create_user_widget_default_menu_with_pages(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_default_menu_with_pages(void *flowState, int startWidgetIndex);

void create_user_widget_default_layout(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_default_layout(void *flowState, int startWidgetIndex);

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/