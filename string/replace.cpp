#include<iostream>
using namespace std;
int main(){
    string s1,s2;
    cout<<"enter s1:";
    getline(cin,s1);
    cout<<"enter s2";
    getline(cin,s2);
    int pos;
    cout<<"enter position:";
    cin>>pos;
    cout<<s1.replace(pos,1,s2);
    return 0;
}
