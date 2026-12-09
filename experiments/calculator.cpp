#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter value of a and b:";
    cin>>a>>b;
    char c;
    cout<<"operator:";
    cin>>c;
    switch(c){
        case'+':
        cout<<"result="<<a+b;
        break;
        case '-':
        cout<<"result="<<a-b;
        break;
        case'*':
        cout<<"result="<<a*b;
        break;
        case'/':
        if(b!=0){
        cout<<"result="<<a/b; }
        else{
            cout<<"divisible by zero is not possible";
        } 
        break;  
        default:
        cout<<"invalid operator";
        break;
    }
    return 0;
}