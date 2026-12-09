#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*prev;
    node*next;
};
int main(){
    node* head=new node();
    node* second =new node();
    node*third=new node();

    head->data=10;
    second->data=20;
    third->data=30;

    head->next=second;
    second->next=third;
    third->next=NULL;

    head->prev=NULL;
    second->prev=head;
    third->prev=second;

    node*newnode=new node();
    newnode->data=5;
    newnode->prev=NULL;
    newnode->next=head;
    head->prev=newnode;
    head=newnode;

    node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    return 0;

}