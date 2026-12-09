#include<iostream>
using namespace std;
 struct NODE{
    int data;
    NODE*next;
 };
 int main(){
    NODE*head=new NODE();
    head->data=10;
    head->next=NULL;
    cout<<"DATA="<<head-> data<<endl;
    cout<<"NEXT="<<head-> next<<endl;
    return 0;
 }