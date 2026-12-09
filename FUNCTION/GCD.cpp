#include<iostream>
using namespace std;

int gcd(int a,int b){
    
    if(b==0){
        return a;
    }else{
        return gcd(b,a%b);
    }
}
    int main(){
    int x,y;
    cout<<"Enter the values of x and y: ";
    cin>>x>>y;
    cout<<"GCD of "<<x<<" and "<<y<<" is "<<gcd(x,y)<<endl;
}