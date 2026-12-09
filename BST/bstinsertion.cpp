#include<iostream>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;
    node* father;
};

node* Makenode(int x){
    node* p = new node();
    p -> data = x;
    p -> left = NULL;
    p -> right = NULL;
    p -> father = NULL;
    return p;
}

node* BSTInsertion(node* T, int x){
    node* R = Makenode(x);
    node* p = T;
    node* q = NULL;
    while(p != NULL){
        q = p;
        if(x < p -> data)
           p = p -> left;
        else 
            p = p -> right;
    }
    if (x < q -> data)
        q -> left = R;
    else
        q -> right = R;

    R -> father = q;
    return T;
}

void Inorder(node* T)
{
    node* p = T;
    if( p != NULL){
        Inorder(p -> left);
        cout << p -> data << ", ";
        Inorder(p -> right);
    }
}

int main(){
    node* root = NULL;
    root = Makenode(100);

    root= BSTInsertion(root, 50);
    root= BSTInsertion(root, 60);
    root= BSTInsertion(root, 200);
    root= BSTInsertion(root, 70);
    root= BSTInsertion(root, 130);
    root= BSTInsertion(root, 40);
    root= BSTInsertion(root, 120);
    root= BSTInsertion(root, 105);
    Inorder(root);

}