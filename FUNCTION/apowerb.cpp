#include<iostream>
using namespace std;
 
int power(int a,int b){
    if(b==0){
        return 1;
    }
        return a*power(a,b-1);
    
}
int main(){
    int c,d;
    cout<<"ENTER THE VALUES OF c & d:";
    cin>>c>>d;
    cout<<c<<" power "<< d <<" is "<<power(c,d)<<endl;
    return 0;
}
