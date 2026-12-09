#include<iostream>
using namespace std;

int digit(int n){
    if(n<10){
        return 1;

    }else{
        return 1+digit(n/10);
    }
}
int main(){
    int a;
    cout<<"ENTER THE VALUE OF A:";
    cin>>a;
    cout<<"NUMBER OF DIGITS IN "<<a<<" IS "<<digit(a)<<endl;
    return 0;
}