#include<iostream>
using namespace std;
int main(){
    int num,dig=0;
    cin>>num;
    if(num==0){
        cout<<1;
    }
    else{
        while(num){
            num/=10;
            dig+=1;
        }
        cout<<dig;
    }
}