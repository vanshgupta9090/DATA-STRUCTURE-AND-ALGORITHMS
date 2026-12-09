#include<iostream>
using namespace std;

int main(){
    char a[100];
    char b[100];
    cin.getline(a,100);
    cin.getline(b,100);
    strcat(a,b);
   cout<< strlen(a);
  
}