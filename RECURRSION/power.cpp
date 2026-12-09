#include<iostream>
using namespace std;
 
int power(int a,int n){
    if(n==0){
        return 1;
    }
        return a*power(a,n-1);
    
}
int main(){
    int a,n;
    cout<<"ENTER THE VALUES OF a & n:";
    cin>>a>>n;
    cout<< a <<" power "<< n <<" is "<<power(a,n)<<endl;
    return 0;
}
