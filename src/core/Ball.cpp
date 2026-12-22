#include "core/Ball.h"
#include <algorithm>   // za std::clamp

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
    // TODO: najbliža točka reketa središtu kruga:
    //   najbliziX = std::clamp(x_, reket.X(), reket.X() + reket.Sirina());
    //   najbliziY = std::clamp(y_, reket.Y(), reket.Y() + reket.Visina());
    // pa udaljenost: dx = x_ - najbliziX, dy = y_ - najbliziY
    // sudar je ako je dx*dx + dy*dy <= radius_*radius_
}

void Ball::PostaviSmjerX(int smjer) {
    // TODO: brzinaX_ neka bude po iznosu ista, ali predznak smjera (+1 ili -1)
    // (iznos dobiješ s std::abs, trebat će #include <cmath>)
}

void Ball::Reset(float x, float y) {
    // TODO: x_ i y_ na dane vrijednosti (po želji nasumičan smjer kasnije)
}

float Ball::X() const { return x_; }
float Ball::Y() const { return y_; }
float Ball::Radius() const { return radius_; }