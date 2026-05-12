#include <iostream>

using namespace std;

#include "Alcohol.h"

int main()
{
    // Конструктор без аргументів
    Alcohol a;

    // Конструктор ініціалізації
    Alcohol b("Wine", 0.99, 12);

    // Конструктор копіювання
    Alcohol c(b);

    // Ввід
    cin >> a;

    // Вивід
    cout << "\na = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    // Порівняння
    if (a > b)
        cout << "\na stronger than b"
        << endl;

    if (a < b)
        cout << "a weaker than b"
        << endl;

    if (a == b)
        cout << "a == b"
        << endl;

    // Інкремент
    ++a;
    a++;

    // Декремент
    --b;
    b--;

    cout << "\nAfter increment/decrement:"
        << endl;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    // Перетворення в string
    string str = (string)a;

    cout << "\nString = "
        << str << endl;

    // Масив об'єктів
    Alcohol arr[3];

    // Розмір класів
    cout << "\nSize of Liquid = "
        << sizeof(Liquid) << endl;

    cout << "Size of Alcohol = "
        << sizeof(Alcohol) << endl;

#pragma pack(push, 1)

    class PackedAlcohol
    {
        string name;
        double density;
        int strength;
    };

#pragma pack(pop)

    cout << "Size with pack(1) = "
        << sizeof(PackedAlcohol)
        << endl;

    return 0;
}