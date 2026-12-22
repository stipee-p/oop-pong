#pragma once
#include "core/Paddle.h"

enum class Gol { Nema, Lijevo, Desno };

class Ball {
public:
    Ball(float x, float y, float radius, float brzinaX, float brzinaY);
    Gol Update(float sirina, float visina);   // pomak, odbijanje od gornjeg i donjeg ruba, vrati je li pao gol
    bool Sudar(const Paddle& reket) const;    // sudar kruga i pravokutnika
    void PostaviSmjerX(int smjer);            // +1 prema desno, -1 prema lijevo
    void Reset(float x, float y);             // nakon gola: u sredinu
    float X() const;  float Y() const;  float Radius() const;
private:
    float x_, y_, radius_, brzinaX_, brzinaY_;
};