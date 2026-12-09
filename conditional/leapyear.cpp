#include<iostream>
using namespace std;
int main()
{
    int year;
    cout<<"ENTER YEAR:";
    cin>>year;

    if((year%4==0 && year%100!=0) || year%400==0 ){
        cout<<"THIS IS A LEAP YEAR";
    }else{
        cout<<"THIS IS NOT A LEAP YEAR";
    }
    return 0;
}