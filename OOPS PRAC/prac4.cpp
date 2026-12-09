#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {10, 20, 30, 40, 50};

    cout << "Elements of the array are:" << endl;

    // Range-based for loop with auto
    for (auto value : numbers)
    {
        cout << value << " ";
    }

    return 0;
}