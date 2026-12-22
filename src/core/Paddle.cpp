#include "core/Paddle.h"

Paddle::Paddle(float x, float y, float sirina, float visina, float brzina)
    : x_(x), y_(y), sirina_(sirina), visina_(visina), brzina_(brzina) {}

void Paddle::Pomakni(int smjer, float visinaTerena) {
    y_ += smjer * brzina_;
    if (y_ < 0) y_ = 0;
    if (y_ + visina_ > visinaTerena) y_ = visinaTerena - visina_;
}

float Paddle::X() const { return x_; }
float Paddle::Y() const { return y_; }
float Paddle::Sirina() const { return sirina_; }
float Paddle::Visina() const { return visina_; }