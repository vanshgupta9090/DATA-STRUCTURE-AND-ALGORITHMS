#include <iostream>
 #include <utility>
using namespace std;

int main()
{
    pair<string, int> student = {"Aman", 85};

    cout << "Name:" << student.first << endl;
    cout << "Marks:" << student.second << endl;
}

