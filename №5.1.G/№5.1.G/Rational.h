#pragma once
#include "Pair.h"

class Rational : public Pair {
public:
    Rational();
    Rational(int a, int b);
    Rational(const Rational& r);
    Rational(std::string s);

   
    // Додавання: (a,b)+(c,d) = (ad+bc, bd)
    friend Rational operator+(const Rational& r1, const Rational& r2);
    // Ділення: (a,b)/(c,d) = (ad, bc)
    friend Rational operator/(const Rational& r1, const Rational& r2);
    // Перевизначене віднімання: (a,b)-(c,d) = (ad-bc, bd)
    friend Rational operator-(const Rational& r1, const Rational& r2);
};

