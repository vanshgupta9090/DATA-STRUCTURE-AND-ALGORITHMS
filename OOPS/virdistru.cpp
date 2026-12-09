#include <iostream>
using namespace std;

class base
{
public:
    virtual ~base()
    {
        cout << "Base Destructor" << endl;
    }
};

class derived : public base
{
public:
    ~derived()
    {
        cout << "Derived Destructor" << endl;
    }
};

int main()
{
    base* p = new derived();
    delete p;
}
