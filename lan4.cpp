#include <iostream>
#include "Complex.h"
#include "Rational.h"

int main() {
    setlocale(LC_ALL, "Russian");

    std::cout << "--- Тестирование Complex ---" << std::endl;
    Complex c1(3, 4), c2;
    std::cin >> c2;

    std::cout << "c1: " << c1 << std::endl;
    std::cout << "c2: " << c2 << std::endl;
    std::cout << "Сумма: " << (c1 + c2) << std::endl;
    std::cout << "c1 > c2 (по модулю): " << (c1 > c2 ? "Да" : "Нет") << std::endl;

    std::cout << "\n--- Тестирование Rational ---" << std::endl;
    Rational r1(1, 2), r2(1, 3);
    Rational res = r1 + r2;
    std::cout << "1/2 + 1/3 = " << res.Numerator() << "/" << res.Denominator() << std::endl;

    return 0;
}