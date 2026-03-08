#include <iostream>
#include "Pair.h"
#include "Complex.h"

using namespace std;

int main()
{
    Pair p1, p2;

    p1.Read();
    p2.Read();

    Pair p3 = p1 + p2;

    cout << "Sum of pairs: ";
    p3.Display();

    cout << "Multiplication of fields: "
        << p1.multiply() << endl;


    Complex c1(2, 3);
    Complex c2(1, 4);

    Complex c3 = c1.multiply(c2);
    Complex c4 = c1.subtract(c2);

    cout << "Multiplication: ";
    c3.Display();

    cout << "Subtraction: ";
    c4.Display();


    return 0;
}