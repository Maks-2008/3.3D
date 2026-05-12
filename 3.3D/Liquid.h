#pragma once
#include <iostream>
#include <string>

using namespace std;

class Liquid
{
protected:
    string name;
    double density;

public:

    // Конструктори
    Liquid();
    Liquid(string name, double density);
    Liquid(const Liquid& other);

    // Деструктор
    ~Liquid();

    // Методи доступу
    string getName() const;
    double getDensity() const;

    void setName(string value);
    void setDensity(double value);

    // Методи
    void Init(string name, double density);
    void Read();
    void Display() const;
    string toString() const;

    // Оператори
    Liquid& operator=(const Liquid& other);

    Liquid& operator++();
    Liquid operator++(int);

    Liquid& operator--();
    Liquid operator--(int);

    operator string() const;

    // Дружні функції
    friend ostream& operator<<(ostream& out, const Liquid& obj);
    friend istream& operator>>(istream& in, Liquid& obj);

    friend bool operator>(const Liquid& a, const Liquid& b);
    friend bool operator<(const Liquid& a, const Liquid& b);
    friend bool operator==(const Liquid& a, const Liquid& b);
};