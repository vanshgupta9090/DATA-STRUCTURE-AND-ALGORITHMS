//develop a program to demonstrate type conversion btw basic datatypes and user defined classes...

#include <iostream>
using namespace std;

class Number
{
    int x;

public:
    Number(int a)
    {
        x = a;
    }

    operator int()
    {
        return x;
    }

    void display()
    {
        cout << "Value of x = " << x << endl;
    }
};

int main()
{
    int a = 70;
    Number n = a;

    cout << "Basic type to class type:" << endl;
    n.display();

   
    int b = n;

    cout << "\nClass type to basic type:" << endl;
    cout << "Value of b = " << b << endl;

    return 0;
}