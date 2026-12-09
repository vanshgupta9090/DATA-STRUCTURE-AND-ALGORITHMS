#include <iostream>
using namespace std;


	// your code goes here
int sum(int n){
    if(n==1){
        return 1;
    }else{
           return n+sum(n-1);
    }
}
int main(){
    int a;
    cout<<"enter the value of a:";
    cin>>a;
    cout<<"sum of first "<<a<<" natural numbers is "<<sum(a)<<endl;
    return 0;
}