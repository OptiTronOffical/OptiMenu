#include "opti/style.h"
#include "menu/base/renderer.h"
#include "global/ui_vars.h"
#include "rage/invoker/natives.h"
#include <math.h>

namespace opti::style {
    bool g_animate = true;
    int  g_theme = 0;

    namespace {
        struct palette { const char* name; int a[3]; int b[3]; };
        const palette g_palettes[THEME_COUNT] = {
            { "Phosphor", {  20, 140,  50 }, {  10,  90,  70 } },
            { "Synthwave", { 225, 30, 140 }, {  70,  40, 200 } },
            { "Emerald", {   0, 150, 100 }, {  10,  80, 130 } },
            { "Inferno", { 220,  60,  20 }, { 150,  10,  60 } },
            { "Gold",    { 176, 128,  20 }, {  90,  55,  10 } },
            { "Mono",    {  95, 100, 112 }, {  35,  38,  46 } },
        };

        float phase() {
            return g_animate ? (float)native::get_frame_count() / 30.f : 0.f;
        }

        color_rgba mix(float t, int alpha) {
            const palette& p = g_palettes[(g_theme >= 0 && g_theme < THEME_COUNT) ? g_theme : 0];
            return color_rgba((int)(p.a[0] + (p.b[0] - p.a[0]) * t),
                              (int)(p.a[1] + (p.b[1] - p.a[1]) * t),
                              (int)(p.a[2] + (p.b[2] - p.a[2]) * t), alpha);
        }
    }

    const char* theme_name(int i) { return g_palettes[i].name; }

    void update() {
        float t = 0.5f + 0.5f * sinf(phase() * 0.5f);
        global::ui::g_scroller = mix(t * 0.6f, 255);
        global::ui::g_footer = color_rgba(10, 12, 18, 245);
        color_rgba accent = mix(t, 255);
        global::ui::g_tooltip = accent;
        global::ui::g_open_tooltip = accent;
        global::ui::g_notify_bar = accent;
        global::ui::g_panel_bar = accent;
        global::ui::g_stacked_display_bar = accent;
        global::ui::g_hotkey_bar = accent;
    }

    // Retro header: dark plate, banded stripes and CRT scanlines.
    void draw_header() {
        const float x = global::ui::g_position.x;
        const float y = global::ui::g_position.y - 0.08f;
        const float w = global::ui::g_scale.x;
        const float p = phase();

        menu::renderer::draw_rect({ x, y }, { w, 0.08f }, color_rgba(8, 8, 12, 255));
        for (int i = 0; i < 4; i++) {
            float thickness = 0.008f - i * 0.0015f;
            menu::renderer::draw_rect({ x, y + 0.05f + i * 0.008f }, { w, thickness }, mix(i / 3.f, 255));
        }
        for (int i = 0; i < 16; i++)
            menu::renderer::draw_rect({ x, y + i * 0.005f }, { w, 0.001f }, color_rgba(0, 0, 0, 70));
        if (g_animate) {
            float s = fmodf(p * 0.02f, 0.078f);
            menu::renderer::draw_rect({ x, y + s }, { w, 0.002f }, color_rgba(255, 255, 255, 35));
        }
    }

    // Centred title with a drop shadow in the theme colour.
    void draw_wordmark() {
        const float centre = global::ui::g_position.x + global::ui::g_scale.x * 0.5f;
        const float y = global::ui::g_position.y - 0.078f;
        const int font = global::ui::g_header_font;
        const float x = centre - menu::renderer::calculate_string_width("OPTIMENU", font, 0.8f) * 0.5f;
        menu::renderer::draw_text("OPTIMENU", { x + 0.002f, y + 0.003f }, 0.8f, font, mix(0.f, 255));
        menu::renderer::draw_text("OPTIMENU", { x, y }, 0.8f, font, color_rgba(255, 255, 255, 255));
    }

    // Pointer block on the left of the selected row, mirrored on the right.
    void draw_row_glow(float y) {
        const float x = global::ui::g_position.x;
        const float w = global::ui::g_scale.x;
        const float h = global::ui::g_option_scale;
        for (int i = 0; i < 4; i++) {
            float inset = i * h * 0.11f;
            menu::renderer::draw_rect({ x - 0.012f + i * 0.002f, y + inset }, { 0.002f, h - inset * 2.f }, color_rgba(255, 255, 255, 255));
            menu::renderer::draw_rect({ x + w + 0.01f - i * 0.002f, y + inset }, { 0.002f, h - inset * 2.f }, color_rgba(255, 255, 255, 255));
        }
    }

    // Window border around header, list and footer.
    void draw_frame(int rows) {
        const float x = global::ui::g_position.x;
        const float y = global::ui::g_position.y - 0.08f;
        const float w = global::ui::g_scale.x;
        const float h = 0.08f + (rows + 1) * global::ui::g_option_scale;
        const float t = 0.0015f;
        color_rgba c = mix(0.f, 255);
        menu::renderer::draw_rect({ x - t, y - t * 2.f }, { w + t * 2.f, t * 2.f }, c);
        menu::renderer::draw_rect({ x - t, y + h }, { w + t * 2.f, t * 2.f }, c);
        menu::renderer::draw_rect({ x - t, y }, { t, h }, c);
        menu::renderer::draw_rect({ x + w, y }, { t, h }, c);
    }
}
