#include<iostream>
using namespace std;
struct node{
      int data;
      node *next;
      node *prev;
};
  node *front;
  node *rear;

void GetNode(int x){
    node *p;
    p=new node();
    return p;
}

void insfront(int x){
      node *p=GetNode();
      p->data=x;
      p->next=NULL;
      if(front!=NULL){
        front->prev=p;
      }
      else{
        rear=p
      }
      front=p;
}
void traverse(){
    
}
int main(){
    insfront(1);
     insfront(2);
      insfront(3);
      tra
}