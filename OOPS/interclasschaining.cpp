#include <iostream>
using namespace std;

class Parent
{
public:
    Parent()
    {
        cout << "1.Parent Default Constructor" << endl;
    }

    Parent(int x)
    {
        cout << "1.Parent Parameterized Constructor with value:" << x << endl;
    }
};

class child : public Parent
{
public:
    child(int value) : Parent(value)
    {
        cout << "2.Child Constructor" << endl;
    }
};

int main()
{

    child obj(100);
    return 0;
}