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

    node*temp=head;
    head=head->next;
    if(head!=NULL){
        head->prev=NULL;
    }
    delete temp;
    node*ptr=head;
    while(ptr!=NULL){
        cout<<ptr->data<<" -> ";
        ptr=ptr->next;
    }
    cout<<"NULL";
    return 0;
}