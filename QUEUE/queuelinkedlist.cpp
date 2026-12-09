#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
};
node *rear, *front;
node *getNode()
{
    node *p;
    p = new node;
    return p;
}
void Initialize()
{
    rear = NULL;
    front = NULL;
}
bool IsEmpty()
{
    if (front == NULL)
        return true;
    else
        return false;
}
void Enqueue(int x)
{
    node *temp;
    temp = getNode();
    temp->data = x;
    temp->next = NULL;
    if (rear != NULL)
    {
        rear->next = temp;
    }
    else
    {
        front = temp;
        
    }
    rear=temp;
}
int Dequeue()
{
    if (front == NULL)
    {
        cout << "QUEUE UNDERFLOWS" << endl;
        exit(1);
    }
    node *temp;
    temp = front;
    front = front->next;
    int x = temp->data;
    delete (temp);
    return x;
}
int main()
{
    Enqueue(1);
    Enqueue(2);
    Enqueue(3);
    Enqueue(4);
    Enqueue(5);
    Enqueue(6);
    Enqueue(7);
    cout << Dequeue() << endl;
    cout << Dequeue() << endl;
    cout << Dequeue() << endl;
}