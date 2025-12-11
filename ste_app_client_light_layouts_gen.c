/**
 * @file ste_app_client_light_layouts_gen.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "ste_app_client_light_layouts_gen.h"

#if LV_USE_XML
#endif /* LV_USE_XML */

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/*----------------
 * Translations
 *----------------*/

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Global styles
 *----------------*/

/*----------------
 * Fonts
 *----------------*/

lv_font_t * noto_sans_12;
lv_font_t * noto_sans_18;
lv_font_t * noto_sans_24;
lv_font_t * mdi;
lv_font_t * mdi_18;
lv_font_t * mdi_12;
lv_font_t * mdi_30;
lv_font_t * mdi_48;

/*----------------
 * Images
 *----------------*/

const void * icon_32;
const void * icon_16;
const void * wizard;
const void * preview;
const void * file;
const void * ce;
const void * eac;
const void * weee;

/*----------------
 * Subjects
 *----------------*/

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void ste_app_client_light_layouts_init_gen(const char * asset_path)
{
    char buf[256];

    /*----------------
     * Global styles
     *----------------*/

    /*----------------
     * Fonts
     *----------------*/

    /* create tiny ttf font "noto_sans_12" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/noto_sans.ttf");
    noto_sans_12 = lv_tiny_ttf_create_file(buf, 12);
    /* create tiny ttf font "noto_sans_18" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/noto_sans.ttf");
    noto_sans_18 = lv_tiny_ttf_create_file(buf, 18);
    /* create tiny ttf font "noto_sans_24" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/noto_sans.ttf");
    noto_sans_24 = lv_tiny_ttf_create_file(buf, 24);
    /* create tiny ttf font "mdi" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/mdi.ttf");
    mdi = lv_tiny_ttf_create_file(buf, 24);
    /* create tiny ttf font "mdi_18" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/mdi.ttf");
    mdi_18 = lv_tiny_ttf_create_file(buf, 18);
    /* create tiny ttf font "mdi_12" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/mdi.ttf");
    mdi_12 = lv_tiny_ttf_create_file(buf, 12);
    /* create tiny ttf font "mdi_30" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/mdi.ttf");
    mdi_30 = lv_tiny_ttf_create_file(buf, 30);
    /* create tiny ttf font "mdi_48" from file */
    lv_snprintf(buf, 256, "%s%s", asset_path, "fonts/mdi.ttf");
    mdi_48 = lv_tiny_ttf_create_file(buf, 48);


    /*----------------
     * Images
     *----------------*/
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_32.png");
    icon_32 = lv_strdup(buf);
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/icon_16.png");
    icon_16 = lv_strdup(buf);
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/wizard.png");
    wizard = lv_strdup(buf);
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/preview.png");
    preview = lv_strdup(buf);
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/file.png");
    file = lv_strdup(buf);
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/certs/ce.png");
    ce = lv_strdup(buf);
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/certs/eac.png");
    eac = lv_strdup(buf);
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/certs/weee.png");
    weee = lv_strdup(buf);

    /*----------------
     * Subjects
     *----------------*/
    /*----------------
     * Translations
     *----------------*/

#if LV_USE_XML
    /* Register widgets */

    /* Register fonts */
    lv_xml_register_font(NULL, "noto_sans_12", noto_sans_12);
    lv_xml_register_font(NULL, "noto_sans_18", noto_sans_18);
    lv_xml_register_font(NULL, "noto_sans_24", noto_sans_24);
    lv_xml_register_font(NULL, "mdi", mdi);
    lv_xml_register_font(NULL, "mdi_18", mdi_18);
    lv_xml_register_font(NULL, "mdi_12", mdi_12);
    lv_xml_register_font(NULL, "mdi_30", mdi_30);
    lv_xml_register_font(NULL, "mdi_48", mdi_48);

    /* Register subjects */

    /* Register callbacks */
    lv_xml_register_event_cb(NULL, "keyboard_draw_event", keyboard_draw_event);
    lv_xml_register_event_cb(NULL, "show_menu", show_menu);
#endif

    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if LV_USE_XML && !defined(LV_EDITOR_PREVIEW)
    /* Register images */
    lv_xml_register_image(NULL, "icon_32", icon_32);
    lv_xml_register_image(NULL, "icon_16", icon_16);
    lv_xml_register_image(NULL, "wizard", wizard);
    lv_xml_register_image(NULL, "preview", preview);
    lv_xml_register_image(NULL, "file", file);
    lv_xml_register_image(NULL, "ce", ce);
    lv_xml_register_image(NULL, "eac", eac);
    lv_xml_register_image(NULL, "weee", weee);
#endif

#if LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/
    /* If XML is enabled it's assumed that the permanent screens are created
     * manaully from XML using lv_xml_create() */
#endif
}

/* Callbacks */
#if defined(LV_EDITOR_PREVIEW)
void __attribute__((weak)) keyboard_draw_event(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("keyboard_draw_event was called\n");
}
void __attribute__((weak)) show_menu(lv_event_t * e)
{
    LV_UNUSED(e);
    LV_LOG("show_menu was called\n");
}
#endif

/**********************
 *   STATIC FUNCTIONS
 **********************/