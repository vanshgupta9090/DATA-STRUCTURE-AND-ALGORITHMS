#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound() = 0;
};

class Dog : public Animal{
    public: 
      void sound() override{
        cout << " Dog barks " << endl;
      }
};

class cat : public Animal{
    public :
        void sound() override{
            cout << " Cat meows " << endl;
        }
} ;

int main()
{
    Dog d;
    cat C;

    d.sound();
    C.sound();

    return 0;
}