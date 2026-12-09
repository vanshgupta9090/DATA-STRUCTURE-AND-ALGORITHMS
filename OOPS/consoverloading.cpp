#include <iostream>
using namespace std;

class Box
{
public:
    int width, height;

    Box()
    {
        width = 0;
        height = 0;
    }
    Box(int w, int h)
    {
        width = w;
        height = h;
    }
};
int main()
{
    Box b1;
    Box b2(10, 20);
    return 0;
}