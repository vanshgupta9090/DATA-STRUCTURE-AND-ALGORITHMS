#include <iostream>
using namespace std;
//compile time polymorphism
class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    double add(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    Calculator calc;

    cout << "Sum of 2 Integers:" << calc.add(10, 20) << endl;

    cout << "Sum of 3 Integers:" << calc.add(10, 20,30) << endl;

    cout << "Sum of 2 doubles:" << calc.add(9.2, 2.7) << endl;

    return 0;
   
}