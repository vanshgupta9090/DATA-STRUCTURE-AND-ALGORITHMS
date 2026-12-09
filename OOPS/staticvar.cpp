#include <iostream>
using namespace std;

class tracker
{
private:
    static int activeobjects;

public:
    tracker()
    {
        activeobjects++;
        cout << "Object created. Total active:" << activeobjects << endl;
    }
    ~tracker()
    {
        activeobjects--;
        cout << "Object destroyed.Total active:" << activeobjects << endl;
    }
    static int getActivecount()
    {
        return activeobjects;
    }
};

int tracker::activeobjects = 0;
int main()
{
    cout << "Program started. Initial count:" << tracker::getActivecount() << endl;

    tracker obj1;
    {
        tracker obj2;
    }
    tracker obj3;
    cout << "\nProgram Ending...\n";
    return 0;
}
