#include "Complex.h"
#include <cmath>

Complex::Complex() : re(0), im(0) {}

Complex::Complex(int x, int y) : re(x), im(y) {}

Complex::Complex(const Complex& other) : re(other.re), im(other.im) {}

Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        re = other.re;
        im = other.im;
    }
    return *this;
}

Complex Complex::operator+(const Complex& other) const {
    return Complex(re + other.re, im + other.im);
}

Complex Complex::operator-(const Complex& other) const {
    return Complex(re - other.re, im - other.im);
}

Complex Complex::operator*(const Complex& other) const {
    return Complex(re * other.re - im * other.im, re * other.im + im * other.re);
}

Complex Complex::operator/(const Complex& other) const {
    int den = other.re * other.re + other.im * other.im;
    if (den == 0) return Complex(); // ”прощенна€ обработка делени€ на 0
    return Complex((re * other.re + im * other.im) / den, (im * other.re - re * other.im) / den);
}

// »нкремент/декремент
Complex& Complex::operator++() { re++; im++; return *this; }
Complex Complex::operator++(int) { Complex temp = *this; ++(*this); return temp; }
Complex& Complex::operator--() { re--; im--; return *this; }
Complex Complex::operator--(int) { Complex temp = *this; --(*this); return temp; }

// —равнение по модулю
double Complex::abs() const { return std::sqrt(re * re + im * im); }
bool Complex::operator>(const Complex& other) const { return this->abs() > other.abs(); }
bool Complex::operator<(const Complex& other) const { return this->abs() < other.abs(); }
bool Complex::operator==(const Complex& other) const { return re == other.re && im == other.im; }
bool Complex::operator!=(const Complex& other) const { return !(*this == other); }

// ¬вод-вывод
std::ostream& operator<<(std::ostream& out, const Complex& c) {
    out << c.re << (c.im >= 0 ? " + " : " - ") << std::abs(c.im) << " * i";
    return out;
}

std::istream& operator>>(std::istream& in, Complex& c) {
    std::cout << "¬ведите действительную и мнимую части: ";
    in >> c.re >> c.im;
    return in;
}