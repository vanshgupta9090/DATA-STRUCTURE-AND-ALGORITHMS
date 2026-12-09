#include <iostream>
using namespace std;
// TIME COMPLEXITY-->O(1)
class Node {
public:
    int data;
    Node* next;

   
};

int main() {
    // Creating a node
    Node* n1 = new Node();
    n1->data=10;
    n1->next=NULL;
    cout << "Data in node: " << n1->data<<" ->" << endl;
    cout<<"next node:"<<n1->next<<endl;
    return 0;
}