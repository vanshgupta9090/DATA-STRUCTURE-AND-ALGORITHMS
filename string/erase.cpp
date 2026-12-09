#include<iostream>
using namespace std;

int main(){
    string s1;
    cout<<"enter s1:";
    getline(cin,s1);
    int pos;
    cout<<"enter position:";
    cin>>pos;
    cout<<s1.erase(pos,1);
    return 0;
}