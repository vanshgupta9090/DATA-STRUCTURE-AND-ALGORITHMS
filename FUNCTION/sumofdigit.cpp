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
    cout<<"ENTER THE VALUE OF A:";
    cin>>a;
    cout<<"SUM OF DIGITS IN "<<a<<" IS "<<sum(a)<<endl;
    return 0;
}