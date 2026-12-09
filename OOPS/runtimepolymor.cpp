#include <iostream>
using namespace std;

class Base
{
public:
    void show()
    {
        cout << " Base Show " << endl;
    }

    virtual void display()
    {
        cout << " Base Display " << endl;
    }
};
class Derived : public Base
{
public:
    void show()
    {
        cout << " Derived Show " << endl;
    }

    void display() override
    {
        cout << " Derived Display " << endl;
    }
};

int main()
{
    Derived D;
    Base * p = &D;

    p -> show();
    p -> display();
}
