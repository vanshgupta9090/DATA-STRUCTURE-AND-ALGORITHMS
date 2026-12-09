#include<iostream>
using namespace std;
 

long long fib(int n,vector<int>&dat){
    if(n==1)
    return 0;
    else if(n==2)
    return 1;
    else if(dat[n]==0)
    dat[n]=fib(n-1)+fib(n-2,dat);
    return dat[n];
}
int main(){
    for(int i=1;i<=100;i++){
        cout<<i<<" : "<<fib(i,dat)<<endl;
    }
}