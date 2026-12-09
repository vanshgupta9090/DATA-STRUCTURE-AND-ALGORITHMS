#include<iostream>
using namespace std;

class node{
    public: 
          int data;
          node*prev;
          node* next;

};

int main(){
    node*head=new node();
    node*second=new node();
    node*third=new node();

    head->data=10;
    second->data=20;
    third->data=30;


    head->prev=NULL;
    second->prev=head;
    third->prev=second;

    head->next=second;
    second->next=third;
    third->next=NULL;

    int pos=2;
    node* newnode=new node();
    newnode->data=15;

    node*temp=head;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    newnode->prev=temp;
    temp->next->prev=newnode;
    temp->next=newnode;
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
  return 0;
}