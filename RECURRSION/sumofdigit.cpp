#include<iostream>
using namespace std;
 
int sum(int a,int n){
    if(n==0){
        return 0;
    }
        return (n%10)+(n/10);
    
}
int main(){
    int a,n;
    cout<<"ENTER THE VALUES OF a & n:";
    cin>>a>>n;
    cout<< a <<" + "<< n <<" is "<<sum(a,n)<<endl;
    return 0;
}
