#include <iostream>
using namespace std;
int main()
{
    int age = 25;
    char grade = 'A';
    float PI = 3.14;
    bool isitsafe = true;
    double value = 102.96;

    cout << grade << endl
         << age << endl
         << PI << endl
         << sizeof(grade) << endl;
    cout << isitsafe << endl
         << value;
    return 0;
}
