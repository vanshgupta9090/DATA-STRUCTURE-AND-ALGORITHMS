#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound()
    {
        cout << " Animal Sound " << endl;
    }
};

class Dog : public Animal
{
public:
    void sound() override
    {
        cout << " Dog Barks " << endl;
    }
};

class cat : public Animal
{
public:
    void sound() override
    {
        cout << " Cat Meows" << endl;
    }
};

// int main()
// {
//     Dog D;
//     Animal A;
//     cat C;

//     D.sound();
//     A.sound();
//     C.sound();
// }

int main(){
    Animal *p;
    Dog D;
    cat C;

    p = &D;
    p -> sound ();

    p = &C;
    p -> sound();
}