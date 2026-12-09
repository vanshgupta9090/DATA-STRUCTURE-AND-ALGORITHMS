#include<iostream>
using namespace std;
 
 class box
{
private:
    double width = 0, height = 0;

public:
    box& setwidth(double w)
    {
        width = w;
        return *this;
    }
    box& setheight(double h)
    {
        height = h;
        return *this;
    }
};

int main()
{
    box mybox;
    mybox.setwidth(10.5).setheight(5.2);
}