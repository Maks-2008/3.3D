#pragma once
#include "Liquid.h"

class Alcohol : public Liquid
{
private:
    int strength;

public:

    // Конструктори
    Alcohol();
    Alcohol(string name, double density, int strength);
    Alcohol(const Alcohol& other);

    ~Alcohol();

    // Методи доступу
    int getStrength() const;
    void setStrength(int value);

    // Методи
    void Init(string name, double density, int strength);
    void Read();
    void Display() const;
    string toString() const;

    // Оператори
    Alcohol& operator=(const Alcohol& other);

    Alcohol& operator++();
    Alcohol operator++(int);

    Alcohol& operator--();
    Alcohol operator--(int);

    operator string() const;

    // Дружні функції
    friend ostream& operator<<(ostream& out, const Alcohol& obj);
    friend istream& operator>>(istream& in, Alcohol& obj);

    friend bool operator>(const Alcohol& a, const Alcohol& b);
    friend bool operator<(const Alcohol& a, const Alcohol& b);
    friend bool operator==(const Alcohol& a, const Alcohol& b);
};