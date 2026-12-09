#include<iostream>
using namespace std;

int fac(int n){
    if(n==0||n==1){
        return 1;
    }
    return n*fac(n-1);
}
int main(){
    int A;
    cout <<"ENTER THE VALUE OF A:"<<endl;
    cin>>A;
    cout<<A<<"! IS "<<fac(A)<<endl;
    return 0;
}