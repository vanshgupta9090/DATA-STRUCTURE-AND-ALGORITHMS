#include <iostream>
using namespace std;

class Number
{
    int x;

public:
    Number(int n)
    {
        x = n;
    }

    void display()
    {
        cout << " Value = " << x << endl;
    }
};

int main()
{

    int a = 10;

    Number n = a;

    n.display();

    return 0;
}