#include "Pair.h"
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>

// без аргументів
Pair::Pair() : first(0), second(0) {}

// ініціалізації
Pair::Pair(int f, int s) : first(f), second(s) {}

// копіювання
Pair::Pair(const Pair& p) : first(p.first), second(p.second) {}

// Конструктор ініціалізації літерним рядком
// Очікує формат "число число", 
Pair::Pair(std::string s) {
    std::stringstream ss(s);
    if (!(ss >> first >> second)) {
        // Опрацювання винятку, якщо формат рядка некоректний
        throw std::invalid_argument("Invalid string format for Pair. Expected: 'int int'");
    }
}


Pair& Pair::operator=(const Pair& p) {
    if (this != &p) {
        first = p.first;
        second = p.second;
    }
    return *this;
}


Pair::operator std::string() const {
    std::stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

// Операція порівняння на рівність
bool Pair::operator==(const Pair& p) const {
    return (first == p.first && second == p.second);
}

// Операція віднімання за формулою (a, b) - (c, d) = (a - c, b - d)
// (Зовнішня дружня функція)
Pair operator-(const Pair& p1, const Pair& p2) {
    return Pair(p1.first - p2.first, p1.second - p2.second);
}




Pair& Pair::operator++() {
    ++first;
    ++second;
    return *this;
}


Pair Pair::operator++(int) {
    Pair temp(*this);
    first++;
    second++;
    return temp;
}


Pair& Pair::operator--() {
    --first;
    --second;
    return *this;
}


Pair Pair::operator--(int) {
    Pair temp(*this);
    first--;
    second--;
    return temp;
}



std::ostream& operator<<(std::ostream& out, const Pair& p) {
    out << (std::string)p;
    return out;
}

std::istream& operator>>(std::istream& in, Pair& p) {
    std::cout << "First: "; in >> p.first;
    std::cout << "Second: "; in >> p.second;
    return in;
}
