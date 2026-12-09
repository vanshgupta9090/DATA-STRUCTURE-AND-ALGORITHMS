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
    node* fourth=new node();  

    head->data=10;
    second->data=20;
    third->data=30;
    fourth->data=40;

    head->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=NULL;


    int pos=2;
    if(head == NULL){
        cout<<"list is empty";
    }
    else if(pos==1){
        node*temp=head;
        head=head->next;
        delete temp;
    }
   else{
    node* temp=head;
    for(int i=1;i<pos-1 && temp!=NULL;i++){
        temp=temp->next;
    }
    if(temp== NULL || temp->next==NULL){
        cout<<"position out of range";
        return 0;
    }
      node*delnode=temp->next;
      temp->next=delnode->next;
      delete delnode;

   }
  node*t=head;
  while(t!=NULL){
    cout<<t->data<<" -> ";
    t=t->next;
  }
  cout<<"NULL";
  return 0;
}