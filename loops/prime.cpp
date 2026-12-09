#include<iostream>
using namespace std;
int main(){
    int n,flag=1;
    cin>>n;
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            cout<<"not prime";
        
        flag=0;
        break;}
    }
    if(flag){
        cout<<"prime"<<endl;
    }
}