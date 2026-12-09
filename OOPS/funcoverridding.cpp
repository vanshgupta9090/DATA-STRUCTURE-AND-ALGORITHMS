#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void draw()
    {
        cout << "Drawing a generic shape..." << endl;
    }

    virtual ~Shape() {}
};

class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing a Circle!" << endl;
    }
};

class Square : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing a Square!" << endl;
    }
};

int main()
{
    Shape *Shape1 = new Circle();
    Shape *Shape2 = new Square();
    Shape *Shape3 = new Shape();

    Shape1->draw();
    Shape2->draw();
    Shape3->draw();

    delete Shape1;
    delete Shape2;
    delete Shape3;

    return 0;
}