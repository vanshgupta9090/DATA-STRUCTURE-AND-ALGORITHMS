#include<iostream>
using namespace std;

int prime(int n)
{
    static int i=2;
    if(i==(n/2)+1)
    {
        return 1;
    }else if(n%i==0)
    {
        return 0;
    }
    i++;
    return prime(n);        
}
int main()
{
    int num,result;
    cout<<"Enter a number: ";
    cin>>num;
    result=prime(num);
    if(result==1)
    {
        cout<<num<<" is a prime number."<<endl;
    }else{
        cout<<num<<" is not a prime number."<<endl;
    }
}