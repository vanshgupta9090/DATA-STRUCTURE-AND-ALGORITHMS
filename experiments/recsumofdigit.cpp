#include<iostream>
using namespace std;

int sum(int n){
    if(n==0){
        return 0;
    }else{
        return n%10+sum(n/10);
    }
}
int main(){
    int a;
    cout<<"enter value of a";
    cin>>a;
    cout<<"sum of digit"<<sum(a);
    return 0;
}