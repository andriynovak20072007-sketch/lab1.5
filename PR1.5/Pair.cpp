#include "Pair.h"
#include <iostream>
using namespace std;

Pair::Pair()
{
    first = 0;
    second = 0;
}

Pair::Pair(double a, double b)
{
    first = a;
    second = b;
}

double Pair::getFirst() const
{
    return first;
}

double Pair::getSecond() const
{
    return second;
}

void Pair::setFirst(double value)
{
    first = value;
}

void Pair::setSecond(double value)
{
    second = value;
}

void Pair::Init(double a, double b)
{
    setFirst(a);
    setSecond(b);
}

void Pair::Read()
{
    cout << "a = ";
    cin >> first;

    cout << "b = ";
    cin >> second;
}

void Pair::Display() const
{
    cout << "(" << first << ", " << second << ")" << endl;
}

string Pair::toString() const
{
    return "(" + to_string(first) + ", " + to_string(second) + ")";
}

double Pair::multiply() const
{
    return first * second;
}

Pair Pair::operator+(const Pair& other)
{
    Pair temp;
    temp.first = first + other.first;
    temp.second = second + other.second;

    return temp;
}