#include<iostream>
#include<cctype>
#include<string>
using namespace std;

int main(){
    string s1;
    getline(cin,s1);
    int v=0;
    int c=0;
    int n=s1.size();
    for(int i=0;i<n;i++){
        char s2=tolower(s1[i]);
        if(isalpha(s2)){
         if(s2=='a'||s2=='e'||s2=='i'||s2=='o'||s2=='u'){
            v++;
         }else{
            c++;
         }
        }
        
    }
    cout<<"no of vowels are:"<<v<<endl;
    cout<<"no of consonent are:"<<c<<endl;
}     