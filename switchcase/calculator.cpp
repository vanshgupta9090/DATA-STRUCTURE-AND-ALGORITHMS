#include<iostream>
using namespace std;
int main(){
    int a,b;
    char c;
    cout<<"values : ";
    cin>>a>>b;
    cout<<"operator";
    cin>>c;
    switch(c){
        case '+':
            cout<<a+b;
            break;
        case '-':
            cout<<a-b;
            break;
        case '*':
            cout<<a*b;
            break;
        case '/':
        if(b!=0){
            cout<<a/b;}
            else{
                cout<<"division by zero is not allowed";
            }
            break;
        default:
            cout<<"invalid operator ";
            break;
    }
    return 0;
}