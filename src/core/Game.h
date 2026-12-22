#pragma once
#include "core/Ball.h"
#include "core/Paddle.h"

class Game {
public:
    Game(float sirina, float visina);
    void Update(int smjerLijevi, int smjerDesni);
    const Ball& GetBall() const;
    const Paddle& Lijevi() const;
    const Paddle& Desni() const;
    int BodoviLijevi() const;  int BodoviDesni() const;
    bool Gotovo() const;                      // netko je došao do 5 bodova
    float Sirina() const;  float Visina() const;
private:
    Ball ball_;  Paddle lijevi_, desni_;
    int bodoviL_ = 0, bodoviD_ = 0;
    float sirina_, visina_;
};