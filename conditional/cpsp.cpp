#include<iostream>
using namespace std;

int main(){

    int sp,cp;
    cin>>sp>>cp;
    if (sp>cp)
    cout<<"Profit";

    else if(cp>sp)
    cout<<"Loss";

    else 
    cout<<"No profit No loss";
        return 0;
}

