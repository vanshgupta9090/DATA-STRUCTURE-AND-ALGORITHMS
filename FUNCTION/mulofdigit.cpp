#include<iostream>
using namespace std;

int mul(int n){
    if(n<10){
        return n;
    }else{
        return (n%10)*mul(n/10);
    }
}
int main(){
    int a;
    cout<<"ENTER THE VALUE OF A:";
    cin>>a;
    cout<<"PRODUCT OF DIGITS IN "<<a<<" IS "<<mul(a)<<endl;
    return 0;
}