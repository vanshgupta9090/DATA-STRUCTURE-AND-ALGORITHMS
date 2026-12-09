#include<iostream>
using namespace std;

int sum(int a,int b)
{
    int s=a+b;
    return s;
}
int main()
{
    int a,b;
    cout<<"Enter the values of a and b:";
    cin>>a>>b;
    cout<<"Sum of "<<a<<" and "<<b<<" is "<<sum(a,b)<<endl;
    return 0;
}