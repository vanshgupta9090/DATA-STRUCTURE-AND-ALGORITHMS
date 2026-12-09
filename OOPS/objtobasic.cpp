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
    // Conversion function...
    operator int()
    {
        return x;
    }
};

int main()
{
    Number n(50);

    int x = n;

    cout << "Value = " << x << endl;
    return 0;
}