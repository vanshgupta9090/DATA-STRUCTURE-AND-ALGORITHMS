#include<iostream>
using namespace std;

int arm(int n)
{
    if(n>0)
    {
        return pow(n%10,3)+arm(n/10);
    }
    return 0;
}

int main()
{
    int num,sum;
    cout<<"Enter a number: ";
    cin>>num;
    sum=arm(num);
    if(sum==num){
        cout<<num<<" is an Armstrong number."<<endl;
    }else{
        cout<<num<<" is not an Armstrong number."<<endl;
    }
}