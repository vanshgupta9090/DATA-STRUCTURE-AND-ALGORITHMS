#include <iostream>
using namespace std;

class Rectangle
{
private:
    int width;
    int height;

public:
    Rectangle(int w, int h) : width(w), height(h) {}

    int getArea() const;
};

inline int Rectangle::getArea() const
{
    return width * height;
}
int main()
{
    Rectangle rect(12, 10);
    cout << "Area:" << rect.getArea() << endl;
}