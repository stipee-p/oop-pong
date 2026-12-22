#pragma once
#include <raylib.h>

class Window {
public:
    Window(int w, int h, const char* title) { InitWindow(w, h, title); SetTargetFPS(60); }
    ~Window() { CloseWindow(); }
    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;
    bool ShouldClose() const { return WindowShouldClose(); }
};