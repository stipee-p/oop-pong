#include "view/Renderer.h"
#include <raylib.h>

void Renderer::Crtaj(const Game& game) const {
    const Color tamnoZelena = {20, 160, 133, 255};
    const Color zelena = {38, 185, 154, 255};
    const Color svijetloZelena = {129, 204, 184, 255};
    const Color zuta = {243, 213, 91, 255};

    const int s = static_cast<int>(game.Sirina());
    const int v = static_cast<int>(game.Visina());

    ClearBackground(tamnoZelena);
    DrawRectangle(s / 2, 0, s / 2, v, zelena);
    DrawCircle(s / 2, v / 2, 150, svijetloZelena);
    DrawLine(s / 2, 0, s / 2, v, WHITE);

    const Paddle& l = game.Lijevi();
    const Paddle& d = game.Desni();
    DrawRectangleRounded(Rectangle{l.X(), l.Y(), l.Sirina(), l.Visina()}, 0.8f, 0, WHITE);
    DrawRectangleRounded(Rectangle{d.X(), d.Y(), d.Sirina(), d.Visina()}, 0.8f, 0, WHITE);

    const Ball& b = game.GetBall();
    DrawCircle(static_cast<int>(b.X()), static_cast<int>(b.Y()), b.Radius(), zuta);

    DrawText(TextFormat("%i", game.BodoviLijevi()), s / 4 - 20, 20, 80, WHITE);
    DrawText(TextFormat("%i", game.BodoviDesni()), 3 * s / 4 - 20, 20, 80, WHITE);

    if (game.Gotovo()) {
        const char* tekst = game.BodoviLijevi() > game.BodoviDesni()
                                ? "Pobjeda: lijevi igrac" : "Pobjeda: desni igrac";
        DrawText(tekst, s / 2 - 220, v / 2 - 20, 40, WHITE);
    }
}

void Renderer::CrtajIzbornik() const {
    ClearBackground(Color{20, 160, 133, 255});
    DrawText("PONG", 500, 180, 120, WHITE);
    DrawText("Enter: pocetak igre", 400, 400, 40, WHITE);
    DrawText("Lijevi igrac: W / S", 400, 480, 30, WHITE);
    DrawText("Desni igrac: strelice gore / dolje", 400, 520, 30, WHITE);
    DrawText("Pobjednik je tko prvi dode do 5 bodova", 400, 600, 30, WHITE);
    DrawText("Esc: izlaz", 400, 660, 30, WHITE);
}