#pragma once
#include <string>

class Pair
{
private:
    double first;
    double second;

public:
    Pair();
    Pair(double a, double b);

    double getFirst() const;
    double getSecond() const;

    void setFirst(double value);
    void setSecond(double value);

    void Init(double a, double b);
    void Read();
    void Display() const;
    std::string toString() const;

    double multiply() const;

    Pair operator+(const Pair& other);
};
