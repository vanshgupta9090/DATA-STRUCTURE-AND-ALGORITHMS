#include<iostream>
using namespace std;
int main()
{
    char ch;
    cout<<"ENTER YOUR ALPHABET:"<<endl;
    cin>>ch;

    if(ch>='a'&& ch<='z')
    {
        cout<<"IT IS LOWER CASE:"<<endl;
    } else if(ch>='A' && ch<='Z')
    { 
        cout<<"IT IS UPPER CASE"<<endl;
    }
    else{
        cout<<"not an Alphabet"<<endl;
    }
    return 0;
}