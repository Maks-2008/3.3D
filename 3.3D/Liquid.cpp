#include "Liquid.h"
#include <sstream>

Liquid::Liquid()
{
    name = "";
    density = 0;
}

Liquid::Liquid(string nameValue, double densityValue)
{
    name = nameValue;
    setDensity(densityValue);
}

Liquid::Liquid(const Liquid& other)
{
    name = other.name;
    density = other.density;
}

Liquid::~Liquid()
{
}

string Liquid::getName() const
{
    return name;
}

double Liquid::getDensity() const
{
    return density;
}

void Liquid::setName(string value)
{
    name = value;
}

void Liquid::setDensity(double value)
{
    if (value >= 0)
        density = value;
}

void Liquid::Init(string nameValue, double densityValue)
{
    name = nameValue;
    setDensity(densityValue);
}

void Liquid::Read()
{
    cout << "Name = ";
    cin >> name;

    cout << "Density = ";
    cin >> density;
}

void Liquid::Display() const
{
    cout << toString() << endl;
}

string Liquid::toString() const
{
    stringstream sout;

    sout << "Name: " << name
        << ", Density: " << density;

    return sout.str();
}

Liquid& Liquid::operator=(const Liquid& other)
{
    if (this != &other)
    {
        name = other.name;
        density = other.density;
    }

    return *this;
}

Liquid& Liquid::operator++()
{
    density++;
    return *this;
}

Liquid Liquid::operator++(int)
{
    Liquid temp(*this);
    density++;
    return temp;
}

Liquid& Liquid::operator--()
{
    density--;
    return *this;
}

Liquid Liquid::operator--(int)
{
    Liquid temp(*this);
    density--;
    return temp;
}

Liquid::operator string() const
{
    return toString();
}

ostream& operator<<(ostream& out, const Liquid& obj)
{
    out << obj.toString();
    return out;
}

istream& operator>>(istream& in, Liquid& obj)
{
    cout << "Name = ";
    in >> obj.name;

    cout << "Density = ";
    in >> obj.density;

    return in;
}

bool operator>(const Liquid& a, const Liquid& b)
{
    return a.density > b.density;
}

bool operator<(const Liquid& a, const Liquid& b)
{
    return a.density < b.density;
}

bool operator==(const Liquid& a, const Liquid& b)
{
    return a.density == b.density;
}