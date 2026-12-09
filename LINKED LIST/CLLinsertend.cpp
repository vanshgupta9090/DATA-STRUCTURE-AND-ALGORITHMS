#include <iostream>
using namespace std;

struct Node {
    int data; 
    Node* next;
};

int main() {
    // Create nodes (like your code)
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();
    
    head->data = 10; 
    second->data = 20; 
    third->data = 30;
    
    // Make circular: 10 -> 20 -> 30 -> (back to 10)
    head->next = second; 
    second->next = third; 
    third->next = head;
    
    // Insert 40 at end
    Node* newNode = new Node();
    newNode->data = 40;
    
    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
    
    // FIXED traversal (prints all nodes)
    temp = head;
    cout << "Circular List: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
    
    return 0;
}