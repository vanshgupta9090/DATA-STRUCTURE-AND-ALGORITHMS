#include<iostream>
using namespace std;

struct NODE {
    int data;
    NODE* next;
};

int main() {
    NODE* head = new NODE();
    NODE* first = new NODE();
    
    head->data = 10;
    head->next = first;
    first->data = 20;
    first->next = NULL;
    
    cout << "DATA=" << head->data << endl;
    cout << "NEXT=" << head->next << endl;
    cout << "DATA=" << first->data << endl;
    cout << "NEXT=" << first->next << endl;
    
    // Clean memory
    delete head;
    delete first;
    
    return 0;
}