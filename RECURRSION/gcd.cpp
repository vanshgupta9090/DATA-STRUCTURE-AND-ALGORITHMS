#include<iostream>
using namespace std;
 
int gcd(int a,int b){
    if(a==0){
        return b;
    }
    else{
        return gcd(b,a%b);
    }
}
int main(){
    int x,y;
    cout<<"ENTER THE VALUES OF x & y:";
    cin>>x>>y;
    cout<< x <<" gcd "<< y <<" is "<<gcd(x,y)<<endl;
    return 0;
}
