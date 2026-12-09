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
 
    int pos=3;
    node* newnode=new node();
    newnode->data=95;

    if(pos==1){
        newnode->next=head;
        head=newnode;
    }
    else{
        node*temp=head;
        for(int i=1;i<pos-1 && temp!=NULL;i++){
            temp=temp->next;
        }
        if(temp == NULL){
            cout<<"postion out of range"<<endl;
            return 0;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
    node*t=head;
    while(t!=NULL){
        cout<<t->data<<" -> ";
        t=t->next;
    }
    cout<<"NULL"<<endl;
    return 0;
}