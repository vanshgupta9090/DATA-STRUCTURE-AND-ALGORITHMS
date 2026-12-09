#include<iostream>
using namespace std;

void inc(int &x){
    x=x+1;
}

int main(){
    int a=5;
    inc(a);
    cout<<a<<endl;
}