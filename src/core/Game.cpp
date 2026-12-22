#include "core/Game.h"

Game::Game(float sirina, float visina)
    : ball_(sirina / 2, visina / 2, 20, 7, 7),
      lijevi_(10, visina / 2 - 60, 25, 120, 6),
      desni_(sirina - 35, visina / 2 - 60, 25, 120, 6),
      sirina_(sirina), visina_(visina) {}

void Game::Update(int smjerLijevi, int smjerDesni) {
    if (Gotovo()) return;
    lijevi_.Pomakni(smjerLijevi, visina_);
    desni_.Pomakni(smjerDesni, visina_);

    const Gol gol = ball_.Update(sirina_, visina_);

    if (ball_.Sudar(lijevi_)) ball_.PostaviSmjerX(+1);
    if (ball_.Sudar(desni_)) ball_.PostaviSmjerX(-1);

    if (gol == Gol::Desno) {
        bodoviL_++;
        ball_.Reset(sirina_ / 2, visina_ / 2);
    } else if (gol == Gol::Lijevo) {
        bodoviD_++;
        ball_.Reset(sirina_ / 2, visina_ / 2);
    }
}

bool Game::Gotovo() const { return bodoviL_ >= 5 || bodoviD_ >= 5; }
const Ball& Game::GetBall() const { return ball_; }
const Paddle& Game::Lijevi() const { return lijevi_; }
const Paddle& Game::Desni() const { return desni_; }
int Game::BodoviLijevi() const { return bodoviL_; }
int Game::BodoviDesni() const { return bodoviD_; }
float Game::Sirina() const { return sirina_; }
float Game::Visina() const { return visina_; }