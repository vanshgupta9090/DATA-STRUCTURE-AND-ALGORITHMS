#include<iostream>
using namespace std;
// TIME COMPLEXITY-->O(N)
class node{
    public:
    int data;
    node* next;
};

int main(){
    node*head=new node();
    node*second=new node();
    node*third=new node();

    head->data=10;
    second->data=20;
    third->data=30;

    head->next=second;
    second->next=third;
    third->next=NULL;

    if(head==NULL){
        cout<<"list is empty";
    }
    else if(head->next ==NULL){
        delete head;
        head=NULL;
    }
    else{
        node*temp=head;
        while(temp->next->next!=NULL){
            temp=temp->next;
        }
            delete temp->next;
            temp->next=NULL;
    }
    node*t=head;
    while(t!=NULL){
        cout<<t->data<<" -> ";
        t=t->next;
    }
    cout<<"NULL";
    return 0;

}