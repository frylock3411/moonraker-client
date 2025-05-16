#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *index;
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
    lv_obj_t *obj1__dashboard_printer_action_end_btn;
    lv_obj_t *obj1__dashboard_printer_actions;
    lv_obj_t *obj1__printing_action;
    lv_obj_t *obj1__printing_label_1;
    lv_obj_t *obj1__print_progress_percentage_label_1;
    lv_obj_t *obj1__percent_label_1;
    lv_obj_t *obj1__current_task;
    lv_obj_t *obj1__current_task_label_1;
    lv_obj_t *obj1__current_task_file_name_label_1;
    lv_obj_t *obj1__current_layer;
    lv_obj_t *obj1__current_layer_lable_1;
    lv_obj_t *obj1__current_layer_value_1;
    lv_obj_t *obj1__diagonal_line_label_1;
    lv_obj_t *obj1__max_layer_value_1;
    lv_obj_t *obj1__time_has_passed;
    lv_obj_t *obj1__time_has_passed_label;
    lv_obj_t *obj1__print_hour_passed_label;
    lv_obj_t *obj1__print_min_passed_label;
    lv_obj_t *obj1__print_sec_passed_label;
    lv_obj_t *obj1__time_has_left;
    lv_obj_t *obj1__time_has_left_label;
    lv_obj_t *obj1__print_hour_left_label;
    lv_obj_t *obj1__print_min_left_label;
    lv_obj_t *obj1__print_sec_left_label;
    lv_obj_t *obj1__dashboard_printer_action;
    lv_obj_t *obj1__dashboard_printer_action_bar;
    lv_obj_t *obj1__dashboard_printer_action_btns;
    lv_obj_t *obj1__dashboard_printer_action_start_btn;
    lv_obj_t *obj1__dashboard_printer_action_pause_btn;
    lv_obj_t *obj2;
    lv_obj_t *obj3;
    lv_obj_t *obj3__bar_header_down_btn;
    lv_obj_t *obj3__bar_header_container;
    lv_obj_t *obj3__bar_header_down_label;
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
    lv_obj_t *obj4;
    lv_obj_t *obj5;
    lv_obj_t *obj5__bar_header_down_btn;
    lv_obj_t *obj5__bar_header_container;
    lv_obj_t *obj5__bar_header_down_label;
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
    lv_obj_t *obj6;
    lv_obj_t *obj6__jog_panel_step1;
    lv_obj_t *obj6__jog_panel_step10;
    lv_obj_t *obj6__jog_panel_step25;
    lv_obj_t *obj6__jog_panel_step100;
    lv_obj_t *obj6__jog_panel;
    lv_obj_t *obj6__jog_panel_axes_coordinates;
    lv_obj_t *obj6__jog_panel_tabview;
    lv_obj_t *obj6__axis_xy;
    lv_obj_t *obj6__jog_panel_tab_xy;
    lv_obj_t *obj6__jog_panel_coordinates_view_xy;
    lv_obj_t *obj6__jog_panel_xy_coordinate_x;
    lv_obj_t *obj6__jog_panel_xy_value_x;
    lv_obj_t *obj6__jog_panel_xy_coordinate_y;
    lv_obj_t *obj6__jog_panel_xy_value_y;
    lv_obj_t *obj6__jog_panel_up_btn_xy;
    lv_obj_t *obj6__jog_panel_left_home_right_btns;
    lv_obj_t *obj6__jog_panel_left_btn_xy;
    lv_obj_t *obj6__jog_panel_home_btn_xy;
    lv_obj_t *obj6__jog_panel_right_btn_xy;
    lv_obj_t *obj6__jog_panel_up_btn_xy_1;
    lv_obj_t *obj6__axis_z;
    lv_obj_t *obj6__jog_panel_tab_z;
    lv_obj_t *obj6__axis_a;
    lv_obj_t *obj6__jog_panel_tab_a;
    lv_obj_t *obj6__axis_c;
    lv_obj_t *obj6__jog_panel_tab_c;
    lv_obj_t *obj6__jog_panel_print_control;
    lv_obj_t *obj6__jog_panel_steps_viewer;
    lv_obj_t *obj6__jog_panel_slider_panel;
    lv_obj_t *obj6__jog_panel_slider;
    lv_obj_t *obj6__jog_panel_slider_panel_speed;
    lv_obj_t *obj6__jog_panel_down_btns;
    lv_obj_t *obj6__jog_panel_stop_engine_btn;
    lv_obj_t *obj6__jog_panel_settings_btn;
    lv_obj_t *obj7;
    lv_obj_t *obj8;
    lv_obj_t *obj8__bar_header_down_btn;
    lv_obj_t *obj8__bar_header_container;
    lv_obj_t *obj8__bar_header_down_label;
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
    lv_obj_t *obj9;
    lv_obj_t *obj10;
    lv_obj_t *obj10__bar_header_down_btn;
    lv_obj_t *obj10__bar_header_container;
    lv_obj_t *obj10__bar_header_down_label;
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
    lv_obj_t *control_add_steps;
    lv_obj_t *control_add_steps__del_btn_1;
    lv_obj_t *control_add_steps__del_btn_2;
    lv_obj_t *control_add_steps__del_btn_3;
    lv_obj_t *control_add_steps__del_btn_4;
    lv_obj_t *control_add_steps__del_btn_5;
    lv_obj_t *control_add_steps__del_btn_6;
    lv_obj_t *control_add_steps__del_btn_7;
    lv_obj_t *control_add_steps__del_btn_8;
    lv_obj_t *control_add_steps__del_btn_9;
    lv_obj_t *control_add_steps__del_btn_10;
    lv_obj_t *control_add_steps__add_step_btn;
    lv_obj_t *control_add_steps__add_steps;
    lv_obj_t *control_add_steps__steps_views_panel;
    lv_obj_t *control_add_steps__steps_views;
    lv_obj_t *control_add_steps__view_1;
    lv_obj_t *control_add_steps__view_1_label;
    lv_obj_t *control_add_steps__view_2;
    lv_obj_t *control_add_steps__view_2_label;
    lv_obj_t *control_add_steps__view_3;
    lv_obj_t *control_add_steps__view_3_label;
    lv_obj_t *control_add_steps__view_4;
    lv_obj_t *control_add_steps__view_4_label;
    lv_obj_t *control_add_steps__view_5;
    lv_obj_t *control_add_steps__view_5_label;
    lv_obj_t *control_add_steps__view_6;
    lv_obj_t *control_add_steps__view_6_label;
    lv_obj_t *control_add_steps__view_7;
    lv_obj_t *control_add_steps__view_7_label;
    lv_obj_t *control_add_steps__view_8;
    lv_obj_t *control_add_steps__view_8_label;
    lv_obj_t *control_add_steps__view_9;
    lv_obj_t *control_add_steps__view_9_label;
    lv_obj_t *control_add_steps__view_10;
    lv_obj_t *control_add_steps__view_10_label;
    lv_obj_t *successful_checkbox;
    lv_obj_t *unsuccessful_checkbox;
    lv_obj_t *printer_ready_switch;
    lv_obj_t *obj11;
    lv_obj_t *button_matrix_hex;
    lv_obj_t *close_msg_box_btn;
    lv_obj_t *obj12;
    lv_obj_t *bar_header_up_btn;
    lv_obj_t *index_menu_with_pages;
    lv_obj_t *index_page;
    lv_obj_t *tab_navigation;
    lv_obj_t *general_2;
    lv_obj_t *dashboard_printer;
    lv_obj_t *dashboard_print_info;
    lv_obj_t *dashboard_printer_avatar;
    lv_obj_t *dashboard_printer_events;
    lv_obj_t *dashboard_printer_downtime;
    lv_obj_t *dashboard_printer_action_title;
    lv_obj_t *service_print;
    lv_obj_t *service_print_label;
    lv_obj_t *printer_maintenance_label;
    lv_obj_t *waiting_print;
    lv_obj_t *waiting_print_label;
    lv_obj_t *printer_task_waiting_label;
    lv_obj_t *complate_print;
    lv_obj_t *complate_print_label;
    lv_obj_t *dashboard_last_job_status;
    lv_obj_t *last_job_status_label;
    lv_obj_t *check_boxes;
    lv_obj_t *dashboard_toggle_printer_state;
    lv_obj_t *not_ready_for_printing_label;
    lv_obj_t *ready_for_printing_label;
    lv_obj_t *dashboard_printer_actions;
    lv_obj_t *dashboard_printer_heaters;
    lv_obj_t *dashboard_printer_heaters_title;
    lv_obj_t *dashboard_printer_heaters_extruder1;
    lv_obj_t *first_extruder_name;
    lv_obj_t *first_extruder_target_temperature;
    lv_obj_t *first_extruder_current_temperature;
    lv_obj_t *first_extruder_current_temperature_lable;
    lv_obj_t *dashboard_printer_heaters_extruder2;
    lv_obj_t *second_extruder_name;
    lv_obj_t *second_extruder_target_temperature;
    lv_obj_t *second_extruder_current_temperature;
    lv_obj_t *second_extruder_current_temperature_lable;
    lv_obj_t *print_queue_2;
    lv_obj_t *dashboard_print_queue;
    lv_obj_t *dashboard_print_queue_up_panel;
    lv_obj_t *dashboard_print_queue_image_label;
    lv_obj_t *dashboard_print_queue_image;
    lv_obj_t *dashboard_print_queue_add_file_btn;
    lv_obj_t *dashboard_print_queue_files_info;
    lv_obj_t *dashboard_print_queue_labels;
    lv_obj_t *dashboard_print_queue_name_label;
    lv_obj_t *dashboard_print_queue_time_path_labels;
    lv_obj_t *obj13;
    lv_obj_t *obj14;
    lv_obj_t *files_menu_with_pages;
    lv_obj_t *files_page;
    lv_obj_t *files_radius;
    lv_obj_t *files_header;
    lv_obj_t *files_label_containe_1;
    lv_obj_t *files_label_1;
    lv_obj_t *files_search_modul_1;
    lv_obj_t *search_line;
    lv_obj_t *search_btn;
    lv_obj_t *files_header_btns_1;
    lv_obj_t *obj15;
    lv_obj_t *obj16;
    lv_obj_t *obj17;
    lv_obj_t *free_space_bar;
    lv_obj_t *obj18;
    lv_obj_t *free_space_modul;
    lv_obj_t *free_space_text_1;
    lv_obj_t *free_space_1;
    lv_obj_t *file_manager;
    lv_obj_t *control_menu_with_pages;
    lv_obj_t *control_page;
    lv_obj_t *obj19;
    lv_obj_t *fans_panel_1;
    lv_obj_t *heaters_panel_1;
    lv_obj_t *jog_panel_1;
    lv_obj_t *navigation_1;
    lv_obj_t *extruder_panel_1;
    lv_obj_t *console_menu_with_pages;
    lv_obj_t *console_page;
    lv_obj_t *console_radius;
    lv_obj_t *console_header;
    lv_obj_t *consile_label_container_1;
    lv_obj_t *console_l_abel_image_1;
    lv_obj_t *console_label_1;
    lv_obj_t *container_question_1;
    lv_obj_t *comand_help_modul;
    lv_obj_t *push_comand_modul_1;
    lv_obj_t *comand_line_1;
    lv_obj_t *console_push_code_btn_1;
    lv_obj_t *console_table;
    lv_obj_t *obj20;
    lv_obj_t *settings_menu_with_pages;
    lv_obj_t *settings_page;
    lv_obj_t *obj21;
    lv_obj_t *control_tab;
    lv_obj_t *add_steps_tab;
    lv_obj_t *msg_box_axis_direction_value;
    lv_obj_t *textarea_01;
    lv_obj_t *obj22;
    lv_obj_t *printer_name_print;
    lv_obj_t *container_image_printer_name;
    lv_obj_t *print_label;
    lv_obj_t *container_stop_btn_exit_bar;
    lv_obj_t *emergency_stop_btn;
    lv_obj_t *printer_info_acess_notified;
    lv_obj_t *obj23;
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
    SCREEN_ID_INDEX = 1,
    SCREEN_ID_FILES = 2,
    SCREEN_ID_CONTROL = 3,
    SCREEN_ID_CONSOLE = 4,
    SCREEN_ID_SETTINGS = 5,
    SCREEN_ID_PRINTER_BAR = 6,
};

void create_screen_index();
void tick_screen_index();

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

void create_user_widget_default_layout(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_default_layout(void *flowState, int startWidgetIndex);

void create_user_widget_dashboard_print_queue(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_dashboard_print_queue(void *flowState, int startWidgetIndex);

void create_user_widget_jog_panel(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_jog_panel(void *flowState, int startWidgetIndex);

void create_user_widget_dashboard_printer_actions(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_dashboard_printer_actions(void *flowState, int startWidgetIndex);

void create_user_widget_add_steps(lv_obj_t *parent_obj, void *flowState, int startWidgetIndex);
void tick_user_widget_add_steps(void *flowState, int startWidgetIndex);

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/