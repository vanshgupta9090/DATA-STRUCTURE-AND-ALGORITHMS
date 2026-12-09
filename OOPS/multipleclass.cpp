#include <iostream>
using namespace std;
// forward declaration...
class ABC;
class XYZ
{
    int x;

public:
    void set_data(int a)
    {
        x = a;
    }
    friend void max(XYZ, ABC);
};

class ABC
{
    int y;

public:
    void set_data(int a)
    {
        y = a;
    }
    friend void max(XYZ, ABC);
};

void max(XYZ t1, ABC t2)
{
    if (t1.x > t2.y){
        cout << t1.x << endl;
    }
    else
    {
        cout << t2.y << endl;
    }
}

int main()
{

    ABC _abc;
    XYZ _xyz;
    _xyz.set_data(20);
    _abc.set_data(19);

    max(_xyz, _abc);
    return 0;
}