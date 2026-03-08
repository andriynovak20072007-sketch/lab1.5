#include "Complex.h"
#include <iostream>

using namespace std;

Complex::Complex()
{
    numbers.Init(0, 0);
}

Complex::Complex(double r, double i)
{
    numbers.Init(r, i);
}

Pair Complex::getPair() const
{
    return numbers;
}

void Complex::setPair(Pair p)
{
    numbers = p;
}

void Complex::Init(double r, double i)
{
    numbers.Init(r, i);
}

void Complex::Read()
{
    cout << "Real part:\n";
    numbers.Read();
}

void Complex::Display() const
{
    cout << numbers.toString() << endl;
}

string Complex::toString() const
{
    return numbers.toString();
}

Complex Complex::multiply(const Complex& other)
{
    double a = numbers.getFirst();
    double b = numbers.getSecond();

    double c = other.numbers.getFirst();
    double d = other.numbers.getSecond();

    Complex result;

    result.Init(
        a * c - b * d,
        a * d + b * c
    );

    return result;
}

Complex Complex::subtract(const Complex& other)
{
    double a = numbers.getFirst();
    double b = numbers.getSecond();

    double c = other.numbers.getFirst();
    double d = other.numbers.getSecond();

    Complex result;

    result.Init(
        a - c,
        b - d
    );

    return result;
}