
#include <raylib.h>

class Window {
public:
    Window(int w, int h, const char* title) { InitWindow(w, h, title); SetTargetFPS(60); }
    ~Window() { CloseWindow(); }
    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;
    bool ShouldClose() const { return WindowShouldClose(); }
};

int main() {
    Window window(1200, 800, "Pong");
    const Color tamnoZelena = {20, 160, 133, 255};
    const Color zuta = {243, 213, 91, 255};

    while (!window.ShouldClose()) {
        BeginDrawing();
        ClearBackground(tamnoZelena);
        DrawLine(600, 0, 600, 800, WHITE);
        DrawRectangle(10, 340, 25, 120, WHITE);
        DrawRectangle(1165, 340, 25, 120, WHITE);
        DrawCircle(600, 400, 20, zuta);
        EndDrawing();
    }
    return 0;
}