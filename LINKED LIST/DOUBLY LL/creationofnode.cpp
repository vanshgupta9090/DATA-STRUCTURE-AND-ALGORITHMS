#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* prev;
    node* next;
};

int main(){
    node* head=new node();
    head->data=10;
    head->next=NULL;
    head->prev=NULL;
    cout<<head->data<<endl;
}