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
    // Friend Function
     friend Number operator+(Number n1 , Number n2);
    
    void display()
    {
        {
            cout << "Value = " << x << endl;
        }
    }
};
Number operator+(Number n1, Number n2)
{
    return Number(n1.x+n2.x);
}
int main()
{

    Number n1(20);
    Number n2(30);
    Number n3(50);
    
    Number n4 = n1 + n2 + n3;

    n4.display();

    return 0;
}