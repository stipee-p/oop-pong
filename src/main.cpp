
#include <raylib.h>



#include "core/Game.h"
#include "view/Window.h"
#include "view/Renderer.h"
#include "view/Input.h"

int main() {
    Window window(1200, 800, "Pong");
    Game game(1200, 800);
    Renderer renderer;

    while (!window.ShouldClose()) {
        game.Update(LijeviSmjer(), DesniSmjer());
        BeginDrawing();
        renderer.Crtaj(game);
        EndDrawing();
    }
    return 0;
}