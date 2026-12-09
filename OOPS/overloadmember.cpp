#include <iostream>
using namespace std;

class Number
{
public:
    int x;

public:
    Number(int n)
    {
        x = n;
    }
    // Member Function
    Number operator+(Number n)
    {
        return Number(x + n.x);
    }

    void display()
    {
        {
            cout << "Value = " << x << endl;
        }
    }
};
int main()
{

    Number n1(20);
    Number n2(30);
    Number n3(50);
    
    Number n4 = n1 + n2 + n3;

    n4.display();

    return 0;
}