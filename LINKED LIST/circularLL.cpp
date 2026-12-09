#include <iostream>
using namespace std;


class Node {
public:
    int data;
    Node* next;


    Node(int value) {
        data = value;
        next = nullptr;
    }
};


Node* createCircularList(int n) {
    if (n <= 0) return nullptr;


    Node* head = nullptr;
    Node* last = nullptr;


    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;


        Node* newNode = new Node(value);


        if (head == nullptr) {
            head = newNode;
            last = newNode;
            last->next = head;
        } else {
            last->next = newNode;
            last = newNode;
            last->next = head;
        }
    }


    return head;
}


void display(Node* head) {
    if (head == nullptr) return;


    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);


    cout << endl;
}


int main() {
    int n;
    cin >> n;


    Node* head = createCircularList(n);
    display(head);


    return 0;
}