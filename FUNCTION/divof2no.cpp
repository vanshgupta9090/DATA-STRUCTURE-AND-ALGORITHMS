#include<iostream>
using namespace std;

int div(int a,int b)
{
    int d=a/b;
    return d;
}
int main(){
    int c,d;
    cout<<"Enter the values of c and d:";
    cin>>c>>d;
    if(d==0)
    {
        cerr<<"Division by zero error";
        return -1;
    }
    return a/b;
}
