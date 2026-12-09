#include<iostream>
using namespace std;
int main(){
    int num,a=0;
    cin>>num;
    int t=num;
    while(num){
        a=(a*10)+(num%10);
        num/=10;
    }
    if(t==a){
        cout<<"palindrome";
    }
    else{
        cout<<"not palindrome";
    }
    return 0;
}