#include<iostream>
using namespace std;
int main(){
    int n,temp,sum=0,digit=0;
    cout<<"enter the number";
    cin>>n;

    temp=n;
    while(temp){
        digit++;
        temp/=10;
    }
    temp=n;
    while(temp){
        sum+=pow(temp%10,digit);
        temp/=10;
    }
    if(sum==n){
        cout<<"ARMSTRONG";
    }else{
        cout<<"NOT ARMSTRONG";
    }
    return 0;
}
