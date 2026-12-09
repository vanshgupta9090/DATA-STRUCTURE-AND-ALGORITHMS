#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    while(n>=10){
        int sum=0;
        while(n>0){
            sum+=n%10;
            n/=10;
        }
        n=sum;
    }
    cout<<"single digit sum="<<n;
    return 0;
}