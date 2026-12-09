#include <iostream>
using namespace std;

int main()
{
    int a = 11;
    int *b = &a;
    //&--> address of an operator
    //*---> value of operator
    int **c = &b;
    //**--->. pointer to pointer (stores the address of a pointer)
    cout << b << endl;
    cout << &a << endl;
    cout << *b << endl;
    cout << c << endl;
    cout << *c << endl;
    cout << **c << endl;
    return 0;
}