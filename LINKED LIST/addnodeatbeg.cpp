#include <iostream>
using namespace std;

struct Node {
    int data; Node* next;
};

int main() {
    Node* head = new Node(), *second = new Node(), *third = new Node();
    
    head->data = 10;
     second->data = 20;
      third->data = 30;


    head->next = second; 
    second->next = third; 
    third->next = head;
    
    // Insert 5 at BEGINNING - FIXED
    Node* newNode = new Node();
    newNode->data = 5;
    
    Node* temp = head;
    while (temp->next != head)
     temp = temp->next;
    
    temp->next = newNode;    // 30 -> 5
    newNode->next = head;    // 5 -> 10
    head = newNode;          // New head = 5
    
    // FIXED traversal
    temp = head;
    cout << "Circular Linked List: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
    
    return 0;
}