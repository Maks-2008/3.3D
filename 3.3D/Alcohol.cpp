#include "Alcohol.h"
#include <sstream>

Alcohol::Alcohol() : Liquid()
{
    strength = 0;
}

Alcohol::Alcohol(string name,
    double density,
    int strengthValue)
    : Liquid(name, density)
{
    setStrength(strengthValue);
}

Alcohol::Alcohol(const Alcohol& other)
    : Liquid(other)
{
    strength = other.strength;
}

Alcohol::~Alcohol()
{
}

int Alcohol::getStrength() const
{
    return strength;
}

void Alcohol::setStrength(int value)
{
    if (value >= 0 && value <= 100)
        strength = value;
}

void Alcohol::Init(string name,
    double density,
    int strengthValue)
{
    Liquid::Init(name, density);

    setStrength(strengthValue);
}

void Alcohol::Read()
{
    Liquid::Read();

    cout << "Strength = ";
    cin >> strength;
}

void Alcohol::Display() const
{
    cout << toString() << endl;
}

string Alcohol::toString() const
{
    stringstream sout;

    sout << Liquid::toString()
        << ", Strength: "
        << strength << "%";

    return sout.str();
}

Alcohol& Alcohol::operator=(const Alcohol& other)
{
    if (this != &other)
    {
        Liquid::operator=(other);
        strength = other.strength;
    }

    return *this;
}

Alcohol& Alcohol::operator++()
{
    strength++;
    return *this;
}

Alcohol Alcohol::operator++(int)
{
    Alcohol temp(*this);
    strength++;
    return temp;
}

Alcohol& Alcohol::operator--()
{
    strength--;
    return *this;
}

Alcohol Alcohol::operator--(int)
{
    Alcohol temp(*this);
    strength--;
    return temp;
}

Alcohol::operator string() const
{
    return toString();
}

ostream& operator<<(ostream& out,
    const Alcohol& obj)
{
    out << obj.toString();

    return out;
}

istream& operator>>(istream& in,
    Alcohol& obj)
{
    cout << "Name = ";
    in >> obj.name;

    cout << "Density = ";
    in >> obj.density;

    cout << "Strength = ";
    in >> obj.strength;

    return in;
}

bool operator>(const Alcohol& a,
    const Alcohol& b)
{
    return a.strength > b.strength;
}

bool operator<(const Alcohol& a,
    const Alcohol& b)
{
    return a.strength < b.strength;
}

bool operator==(const Alcohol& a,
    const Alcohol& b)
{
    return a.strength == b.strength;
}