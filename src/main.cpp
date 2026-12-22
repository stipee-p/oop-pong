
#include <raylib.h>

#include "core/Game.h"
#include "view/Window.h"
#include "view/Renderer.h"
#include "view/Input.h"

enum class Ekran { Izbornik, Igra, Kraj };

int main() {
    const int SIRINA = 1200;
    const int VISINA = 800;

    Window window(SIRINA, VISINA, "Pong");
    Game game(SIRINA, VISINA);
    Renderer renderer;

    Ekran ekran = Ekran::Izbornik;
    float preostalo = 0;   // sekunde do povratka u izbornik

    while (!window.ShouldClose()) {
        // 1. logika, ovisno o ekranu
        if (ekran == Ekran::Izbornik) {
            if (IsKeyPressed(KEY_ENTER)) {
                game = Game(SIRINA, VISINA);   // nova igra, 0:0
                ekran = Ekran::Igra;
            }
        } else if (ekran == Ekran::Igra) {
            game.Update(LijeviSmjer(), DesniSmjer());
            if (game.Gotovo()) {
                ekran = Ekran::Kraj;
                preostalo = 5;
            }
        } else {   // Ekran::Kraj
            preostalo -= GetFrameTime();
            if (preostalo <= 0 || IsKeyPressed(KEY_ENTER)) {
                ekran = Ekran::Izbornik;
            }
        }

        // 2. crtanje, ovisno o ekranu
        BeginDrawing();
        if (ekran == Ekran::Izbornik) {
            renderer.CrtajIzbornik();
        } else {
            renderer.Crtaj(game);
            if (ekran == Ekran::Kraj) {
                DrawText(TextFormat("Povratak u izbornik za %i", static_cast<int>(preostalo) + 1),
                         400, 520, 30, WHITE);
            }
        }
        EndDrawing();
    }
    return 0;
}