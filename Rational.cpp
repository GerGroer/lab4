#include "Rational.h"
#include <numeric>   // для std::gcd
#include <cstdlib>   // для std::abs

void Rational::simplify() {
    if (den < 0) {          // знаменатель должен быть положительным
        num = -num;
        den = -den;
    }
    int common = std::gcd(std::abs(num), den);
    num /= common;
    den /= common;
}

Rational::Rational(int n, int d) : num(n), den(d) {
    if (den == 0) {
        // защита от нулевого знаменателя (по условию не должен передаваться)
        den = 1;
    }
    simplify();
}

int Rational::Numerator() const { return num; }
int Rational::Denominator() const { return den; }

Rational Rational::operator+() const { return *this; }

Rational Rational::operator-() const { return Rational(-num, den); }

Rational Rational::operator+(const Rational& other) const {
    return Rational(num * other.den + other.num * den, den * other.den);
}

Rational Rational::operator-(const Rational& other) const {
    return Rational(num * other.den - other.num * den, den * other.den);
}

Rational Rational::operator*(const Rational& other) const {
    return Rational(num * other.num, den * other.den);
}

Rational Rational::operator/(const Rational& other) const {
    // предполагается, что other.num != 0
    return Rational(num * other.den, den * other.num);
}

Rational& Rational::operator+=(const Rational& other) {
    *this = *this + other;
    return *this;
}

Rational& Rational::operator-=(const Rational& other) {
    *this = *this - other;
    return *this;
}

Rational& Rational::operator*=(const Rational& other) {
    *this = *this * other;
    return *this;
}

Rational& Rational::operator/=(const Rational& other) {
    *this = *this / other;
    return *this;
}

bool Rational::operator==(const Rational& other) const {
    return num == other.num && den == other.den;
}

bool Rational::operator!=(const Rational& other) const {
    return !(*this == other);
}