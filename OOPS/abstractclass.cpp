#include<iostream>
using namespace std;

class shape{
    public:
          virtual void area() = 0;
};

class circle : public shape{
    public: 
           void area() override{
            cout << "Area of circle" << endl;
           }
};

int main()
{
   // shape s;
    circle c;
    c.area();
    //s.area();
}