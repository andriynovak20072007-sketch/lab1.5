#pragma once
#include "Pair.h"
#include <string>

class Complex
{
private:
    Pair numbers;

public:
    Complex();
    Complex(double r, double i);

    Pair getPair() const;
    void setPair(Pair p);

    void Init(double r, double i);
    void Read();
    void Display() const;
    std::string toString() const;

    Complex multiply(const Complex& other);
    Complex subtract(const Complex& other);
};

