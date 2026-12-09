#include <iostream>
using namespace std;

// 20 August 2026

struct node
{
    int data;
    struct node *next;
};

node *GetNode()
{
    node *p;
    p = new node; // If we use new node instead of mallock we have to use delete() in delete function
    return p;
}

node *insertBeg(node *head, int d)
{
    node *p;
    p = GetNode();
    p->data = d;
    p->next = head;
    head = p;
    return head;
}
node *insertAtEnd(node *head, int d)
{
    node *Q = GetNode();
    Q->data = d;
    Q->next = NULL;
    if (head == NULL)
    {
        head = Q;
    }
    else
    {
        node *p = head;
        while (p->next != NULL)
        {
            p = p->next;
        }
        p->next = Q;
    }
    return head;
}
node *InsAft(node *head, node *temp, int d)
{
    node *q = temp->next;
    node *p = temp;
    node *r = GetNode();
    r->data = d;
    p->next = r;
    r->next = q;
    return head;
}

node *Enqueue(node *PQ, int x)
{
    node *newNode;
    newNode->data = x;
    node *P, *Q;
    P = PQ;
    Q = NULL;
    while (P != NULL && x >= P->data)
    {
        Q = P;
        P = P->next;
    }
    if (Q != NULL)
    {
        PQ = InsAft(PQ, Q, x);
    }
    else
    {
        PQ = insertBeg(PQ, x);
    }
    return PQ;
}

int Dequeue(node *&PQ) {
    if (PQ == NULL) {
        cout << "Queue Underflows" << endl;
        return -1;
    }
    node *P = PQ;
    PQ = PQ->next;
    int x = P->data;
    delete P;
    return x;
}

void traverse(node *head)
{
    node *p = head;
    while (p != NULL)
    {
        cout << p->data << " ";
        p = p->next;
    }
}

int main()
{
    node *PQ = NULL;
    PQ = Enqueue(PQ, 10);
    PQ = Enqueue(PQ, 5);
    PQ = Enqueue(PQ, 6);
    PQ = Enqueue(PQ, 2);
    PQ = Enqueue(PQ, 1);
    PQ = Enqueue(PQ, 11);
    PQ = Enqueue(PQ, 19);
    PQ = Enqueue(PQ, 20);

    traverse(PQ);
    Dequeue(PQ);
    cout << "After DEletoin:->";
    traverse(PQ);
}