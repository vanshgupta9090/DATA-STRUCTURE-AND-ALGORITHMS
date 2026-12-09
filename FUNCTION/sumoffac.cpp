#include<iostream>
using namespace std;

int fac(int n){
 if(n==0||n==1){
    return 1;
 }
 else{
    return n*fac(n-1);
 }
}
int main(){
    int a;
    cout<<"enter a:";
    cin>>a;

    int sum=0;
   for(int i=1;i<=a;i++){
    sum+=fac(i);
   }
   cout<<"sum of "<<a<<" factorial is :"<<sum;
   return 0;
}