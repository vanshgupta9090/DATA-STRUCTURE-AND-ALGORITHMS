#include<iostream>
using namespace std;
//append and give length...
int main(){
    string str1,str2;
    getline(cin,str1);
    getline(cin,str2) ;
    str1.append(str2);
    cout<<str1.length();

return 0;}