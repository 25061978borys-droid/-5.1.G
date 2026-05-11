#pragma once
#include "Object.h"
#include <string>
#include <iostream>

class Pair : public Object {
    int first, second;
public:
    // Конструктори
    Pair();
    Pair(int f, int s);
    Pair(const Pair& p);
    Pair(std::string s); // Конструктор ініціалізації рядком

    // Гетери/Сетери з перевіркою
    int getFirst() const { return first; }
    int getSecond() const { return second; }
    void setFirst(int v) { first = v; }
    void setSecond(int v) { second = v; }

    
    Pair& operator=(const Pair& p);
    operator std::string() const;

   
    bool operator==(const Pair& p) const;
    // Множення полів (за умовою)
    long multiplyFields() const { return 1L * first * second; }
    // Віднімання  (a,b)-(c,d) = (a-c, b-d)
    friend Pair operator-(const Pair& p1, const Pair& p2);

    
    Pair& operator++();    
    Pair operator++(int); 
    Pair& operator--();
    Pair operator--(int);

    friend std::ostream& operator<<(std::ostream& out, const Pair& p);
    friend std::istream& operator>>(std::istream& in, Pair& p);
};

