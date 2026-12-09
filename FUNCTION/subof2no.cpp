#include<iostream>
using namespace std;

int sub(int a,int b)
{
    int s=a-b;
    return s;
}
int main()
{
    int c,d;
    cout<<"Enter the values of c and d:";
    cin>>c>>d;
    cout<<"Subtraction is:"<<sub(c,d)<<endl;
    return 0;
}