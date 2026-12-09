#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int num,t,dig=0,a=0;
    cin>>num;
    t=num;
    if(num==0){
        dig=1;
    }
    else{
        while(num){
            num/=10;
            dig+=1;
        }
    num=t;    
    while(num){
        a+=pow((num%10),dig);
        num/=10;
    } 
    if(t==a){
        cout<<"armstrong";
    }
    else{
        cout<<"not armstrong";
    }
    }
}