#include <iostream>
using namespace std;

inline int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b = 12)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int main()
{
    int a = 20, b = 5;

    cout << "Addition: " << add(a, b) << endl;

    cout << "Subtraction (with two arguments): "  << subtract(a, b) << endl;
    
    cout << "Subtraction (using default argument): "  << subtract(a) << endl;

    cout << "Multiplication (int): "  << multiply(a, b) << endl;

    return 0;
}