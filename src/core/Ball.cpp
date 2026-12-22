#include "core/Ball.h"
#include <algorithm>   // za std::clamp
#include <random>
#include <cmath>

Ball::Ball(float x, float y, float radius, float brzinaX, float brzinaY)
    : x_(x), y_(y), radius_(radius), brzinaX_(brzinaX), brzinaY_(brzinaY) {}

Gol Ball::Update(float sirina, float visina) {
    x_ += brzinaX_;
    y_ += brzinaY_;
    if (y_ + radius_ >= visina || y_ - radius_ <= 0) brzinaY_ = -brzinaY_;
    if (x_ + radius_ >= sirina) return Gol::Desno;
    if (x_ - radius_ <= 0) return Gol::Lijevo;
    return Gol::Nema;
}

bool Ball::Sudar(const Paddle& reket) const {
    const float najbliziX = std::clamp(x_, reket.X(), reket.X() + reket.Sirina());
    const float najbliziY = std::clamp(y_, reket.Y(), reket.Y() + reket.Visina());
    const float dx = x_ - najbliziX;
    const float dy = y_ - najbliziY;
    return dx * dx + dy * dy <= radius_ * radius_;
}

void Ball::PostaviSmjerX(int smjer) {
    brzinaX_ = std::abs(brzinaX_) * static_cast<float>(smjer);
}

void Ball::Reset(float x, float y) {
    x_ = x;
    y_ = y;
}

float Ball::X() const { return x_; }
float Ball::Y() const { return y_; }
float Ball::Radius() const { return radius_; }