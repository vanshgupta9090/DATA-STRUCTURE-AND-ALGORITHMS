#include<iostream>
#include<cstring>
using namespace std;

int main() {
	char s1[100];
	char s2[100];
    cin.getline(s1,100);
    cin.getline(s2,100);
    if(strcmp(s1,s2)==0){
        cout<<"both strings are equal";
    }else{
        cout<<"strings are not equal";
    }
    return 0;}