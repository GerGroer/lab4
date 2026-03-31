#pragma once
#include <iostream>

class Complex {
private:
    int re, im;

public:
    // Конструкторы
    Complex();
    Complex(int x, int y);
    Complex(const Complex& other); // Конструктор копирования

    // Оператор присваивания
    Complex& operator=(const Complex& other);

    // Арифметические операторы
    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex operator/(const Complex& other) const;

    // Инкремент и декремент (префиксные и постфиксные)
    Complex& operator++();    // ++obj
    Complex operator++(int);  // obj++
    Complex& operator--();    // --obj
    Complex operator--(int);  // obj--

    // Логические операторы (сравнение по модулю)
    double abs() const; // Вспомогательный метод для вычисления модуля
    bool operator>(const Complex& other) const;
    bool operator<(const Complex& other) const;
    bool operator==(const Complex& other) const;
    bool operator!=(const Complex& other) const;

    // Ввод-вывод
    friend std::ostream& operator<<(std::ostream& out, const Complex& c);
    friend std::istream& operator>>(std::istream& in, Complex& c);
};

