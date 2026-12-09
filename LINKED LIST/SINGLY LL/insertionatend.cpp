#include<iostream>
using namespace std;
// TIME COMPLEXITY-->O(N)
class node{
    public:
           int data;
           node* next;
};

int main(){
    node* head=new node();
    node* second=new node();
    node* third=new node();

    head->data=10;
    second->data=20;
    third->data=30;

    head->next=second;
    second->next=third;
    third->next=NULL;

    node* newnode=new node();
    newnode->data=40;
    newnode->next=NULL;

    node*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ->";
        temp=temp->next;
    }
    cout<<"NULL";
    return 0;
}