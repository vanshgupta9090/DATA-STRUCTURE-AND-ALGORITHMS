#include <iostream>
using namespace std;
class player
{
public:
    string name; // data member
    void roar()
    {
        cout << name << " shouts! " << endl;
    }
};

int main()
{
    player p1;
    p1.name = "THOR";
    p1.roar();

    player *p2 = &p1;
    p2->name = "ODIN";
    p2->roar();
}