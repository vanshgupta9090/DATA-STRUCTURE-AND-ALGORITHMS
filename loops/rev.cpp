#include<iostream>
using namespace std;
int main(){
    int num,a=0;
    cin>>num;
    while(num){
        a=(a*10)+(num%10);
        num/=10;
    }
    cout<<a;
}