#include<iostream>
using namespace std;

int mul(int a,int b)
{
    int m=a*b;
    return m;
}
int main()
{
    int a,b;
    cout<<"Enter the values of a and b:";
    cin>>a>>b;
    cout<<"Multiplication is:"<<mul(a,b)<<endl;
    return 0;
}   