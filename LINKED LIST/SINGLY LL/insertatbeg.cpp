#include<iostream>
using namespace std;
// TIME COMPLEXITY-->O(1)
class Node{
 public:
         int data;
         Node* next;
};
int main(){
    Node* head=new Node();
    Node* second=new Node();
    Node* third=new Node();

     head-> data=10;
     second-> data=20;
    third-> data=30;

    head->next=second;
    second->next=third; 
    third->next=NULL;


    Node* newnode=new Node();
    newnode->data=5;
    newnode->next=head;
    head=newnode;
    Node* temp=head;
    while( temp!=NULL){
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    cout<<"NULL";
    return 0;

}