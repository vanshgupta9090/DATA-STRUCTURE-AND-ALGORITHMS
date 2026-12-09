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
    node*fourth=new node();


    head->data=10;
    second->data=20;
    third->data=30;
    fourth->data=40;

    
    head->prev=NULL;
    second->prev=head;
    third->prev=second;
    fourth->prev=third;


    head->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=NULL;


    node*newnode=new node();
    newnode->data=25;
     
    node*temp=head->next;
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
