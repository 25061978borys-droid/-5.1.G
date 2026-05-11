#include <iostream>
#include "Rational.h"

#pragma pack(push, 1)
struct PackedRational { int a, b; };
#pragma pack(pop)

void Test() {
    try {
        std::cout << "Creating A from string '10 5'..." << std::endl;
        Rational A("10 5");
        std::cout << "A: " << (std::string)A << std::endl;

        Rational B;
        std::cout << "Enter Rational B (first second): ";
        std::cin >> B;

        std::cout << "A + B = " << (A + B) << std::endl;
        std::cout << "A / B = " << (A / B) << std::endl;

        std::cout << "Prefix ++A: " << ++A << std::endl;
        std::cout << "Count of objects: " << Object::Count() << std::endl;

    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}

int main() {
    std::cout << "Size of Rational: " << sizeof(Rational) << " bytes" << std::endl;
    std::cout << "Size of PackedRational: " << sizeof(PackedRational) << " bytes" << std::endl;

    Test();

    std::cout << "Final object count: " << Object::Count() << std::endl;
    return 0;
}