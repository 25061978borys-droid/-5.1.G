#include "Rational.h"
#include <string>
#include <sstream>
#include <stdexcept>


Rational::Rational() : Pair(0, 1) {}


Rational::Rational(int a, int b) : Pair(a, b) {
    if (b == 0) throw std::invalid_argument("Denominator cannot be zero");
}


Rational::Rational(const Rational& r) : Pair(r) {}

// 4. Реалізація конструктора з рядком (LNK2019 саме тут)
Rational::Rational(std::string s) : Pair(0, 1) {
    std::stringstream ss(s);
    int a, b;
    if (!(ss >> a >> b)) {
        throw std::invalid_argument("Invalid string format for Rational");
    }
    this->setFirst(a);
    this->setSecond(b);
    if (b == 0) throw std::invalid_argument("Denominator cannot be zero");
}


Rational operator+(const Rational& r1, const Rational& r2) {
    return Rational(r1.getFirst() * r2.getSecond() + r1.getSecond() * r2.getFirst(),
        r1.getSecond() * r2.getSecond());
}

Rational operator/(const Rational& r1, const Rational& r2) {
    if (r2.getFirst() == 0) throw std::runtime_error("Division by zero");
    return Rational(r1.getFirst() * r2.getSecond(), r1.getSecond() * r2.getFirst());
}

Rational operator-(const Rational& r1, const Rational& r2) {
    return Rational(r1.getFirst() * r2.getSecond() - r1.getSecond() * r2.getFirst(),
        r1.getSecond() * r2.getSecond());
}
