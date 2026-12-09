#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    for(int i=1;i<=n;i++){
        int temp=i,sum=0,digit=0;

        while(temp){
            digit++;
            temp/=10;
        }temp=i;
        while(temp){
            sum+=pow(temp%10,digit);
            temp/=10;
        }
        if(sum==i){
            cout<<i<<" ";
        }
    }
    return 0;
}