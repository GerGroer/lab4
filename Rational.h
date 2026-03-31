#pragma once

#include <iostream>
#include <numeric>

class Rational {
private:
    int num, den;
    void simplify();
public:
    Rational(int n = 0, int d = 1);
    int Numerator() const;
    int Denominator() const;

    // Унарные
    Rational operator+() const;
    Rational operator-() const;

    // Бинарные
    Rational operator+(const Rational& other) const;
    Rational operator-(const Rational& other) const;
    Rational operator*(const Rational& other) const;
    Rational operator/(const Rational& other) const;

    // Составное присваивание
    Rational& operator+=(const Rational& other);
    Rational& operator-=(const Rational& other);
    Rational& operator*=(const Rational& other);
    Rational& operator/=(const Rational& other);

    // Сравнение
    bool operator==(const Rational& other) const;
    bool operator!=(const Rational& other) const;
};
