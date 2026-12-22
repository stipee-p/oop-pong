#pragma once
class Paddle {
public:
    Paddle(float x, float y, float sirina, float visina, float brzina);
    void Pomakni(int smjer, float visinaTerena); // -1 gore, 0 stoji, 1 dolje; ne izlazi iz terena
    float X() const;  float Y() const;
    float Sirina() const;  float Visina() const;
private:
    float x_, y_, sirina_, visina_, brzina_;
};