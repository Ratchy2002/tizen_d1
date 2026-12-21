#include <Elementary.h>
#include <stdio.h>

static void
on_tile_clicked(void *data, Evas_Object *obj, void *event_info)
{
    (void)obj;
    (void)event_info;

    Evas_Object *status = data;
    const char *app_name = evas_object_data_get(obj, "app-name");
    char message[128];

    snprintf(message, sizeof(message), "%s is a launcher placeholder", app_name);
    elm_object_text_set(status, message);
}

static Evas_Object *
make_tile(Evas_Object *parent, const char *label, Evas_Object *status)
{
    Evas_Object *button = elm_button_add(parent);
    elm_object_text_set(button, label);
    evas_object_size_hint_weight_set(button, EVAS_HINT_EXPAND, EVAS_HINT_EXPAND);
    evas_object_size_hint_align_set(button, EVAS_HINT_FILL, EVAS_HINT_FILL);

    evas_object_data_set(button, "app-name", (void *)label);
    evas_object_smart_callback_add(button, "clicked", on_tile_clicked, status);
    return button;
}

EAPI_MAIN int
elm_main(int argc, char **argv)
{
    (void)argc;
    (void)argv;

    Evas_Object *win = elm_win_util_standard_add("tizen-d1-launcher",
                                                  "Tizen d1 — Native UI POC");
    elm_win_autodel_set(win, EINA_TRUE);
    elm_win_alpha_set(win, EINA_FALSE);
    evas_object_resize(win, 420, 820);

    Evas_Object *root = elm_box_add(win);
    elm_box_padding_set(root, 12, 12);
    evas_object_size_hint_weight_set(root, EVAS_HINT_EXPAND, EVAS_HINT_EXPAND);
    evas_object_size_hint_align_set(root, EVAS_HINT_FILL, EVAS_HINT_FILL);
    elm_win_resize_object_add(win, root);

    Evas_Object *heading = elm_label_add(win);
    elm_object_text_set(heading, "<font_size=28><b>Good evening</b></font_size><br/>"
                                 "<font_size=14>Monday · Tizen d1 concept</font_size>");
    evas_object_size_hint_weight_set(heading, EVAS_HINT_EXPAND, 0.0);
    evas_object_size_hint_align_set(heading, EVAS_HINT_FILL, 0.5);
    elm_box_pack_end(root, heading);

    Evas_Object *status = elm_label_add(win);
    elm_object_text_set(status, "Native EFL launcher proof of concept");
    evas_object_size_hint_weight_set(status, EVAS_HINT_EXPAND, 0.0);
    evas_object_size_hint_align_set(status, EVAS_HINT_FILL, 0.5);
    elm_box_pack_end(root, status);

    Evas_Object *grid = elm_table_add(win);
    elm_table_padding_set(grid, 10, 10);
    evas_object_size_hint_weight_set(grid, EVAS_HINT_EXPAND, EVAS_HINT_EXPAND);
    evas_object_size_hint_align_set(grid, EVAS_HINT_FILL, EVAS_HINT_FILL);

    const char *apps[] = {
        "Phone", "Messages", "Gallery",
        "Settings", "Terminal", "Files",
        "Browser", "Calendar", "Camera"
    };

    for (unsigned int i = 0; i < sizeof(apps) / sizeof(apps[0]); ++i) {
        Evas_Object *tile = make_tile(grid, apps[i], status);
        elm_table_pack(grid, tile, i % 3, i / 3, 1, 1);
    }

    elm_box_pack_end(root, grid);

    Evas_Object *footer = elm_label_add(win);
    elm_object_text_set(footer, "TIZEN D1 · NATIVE UI EXPERIMENT");
    evas_object_size_hint_weight_set(footer, EVAS_HINT_EXPAND, 0.0);
    evas_object_size_hint_align_set(footer, EVAS_HINT_FILL, 0.5);
    elm_box_pack_end(root, footer);

    evas_object_show(root);
    evas_object_show(win);
    return elm_run();
}
ELM_MAIN()
