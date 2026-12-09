#include<iostream>
using namespace std;

int fib(int n){
    if(n==0||n==1){
        return n;
    }else{
        return fib(n-1)+fib(n-2);
    }

}
int main(){
    int a;
    cout<<"enter the value of a:";
    cin>>a;
    int sum=0;
    for(int i=0;i<a;i++){
        sum+=fib(i);
    }
    cout<<"sum of fibo: "<<sum<<endl;
    return 0;
}