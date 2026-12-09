#include <iostream>

class node
{
public:
    int data;
    node *next;

    node(int value)
    {
        data = value;
        next = NULL;
    }
};

int main()
{
    // instantiate indeoendent nodes on the heap...
    node *head = new node(10);
    node *second = new node(20);
    node *third = new node(30);

    head->next = second;
    second->next = third;

    node *current = head;
    while (current != NULL)
    {
        std::cout << current->data << " -> ";
        current = current->next;
    }
    std::cout << "NULL" << std::endl;

    delete head;
    delete second;
    delete third;

    return 0;
}