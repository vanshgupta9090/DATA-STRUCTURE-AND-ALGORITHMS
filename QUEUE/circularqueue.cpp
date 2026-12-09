#include <iostream>
using namespace std;

class Queue
{
    vector<int> item;
    int rear;
    int front;

public:
    Queue(int m)
    {
        item.resize(m);
        // item=vector<int>m;
        rear = -1;
        front = 0;
    }
    bool IsEmpty()
    {
        if (rear - front + 1 == 0)
            return true;
        else
            return false;
    }
    void EnQueue(int x)
    {
        int m = item.size();
        // if (rear % m == front)
        // {
        //     cout << "QUEUE OVERFLOW" << endl;
        //     exit(1);
        // }
        // else
        // {
            rear = (rear + 1) % m;
            item[rear] = x;
        // }
    }

    int DeQueue()
    {
        int m = item.size();
        if (rear == front)
        {
            cout << "Queue Underflows" << endl;
            exit(1);
        }
        else
        {
            front = (front + 1) % m;
            int x = item[front];
            front++;
            return x;
        }
    }
};
int main()
{
    Queue Q(5);
    Q.EnQueue(1);
    Q.EnQueue(2);
    Q.EnQueue(3);
    Q.EnQueue(4);
    Q.EnQueue(5);
    Q.EnQueue(6);
    cout << Q.DeQueue() << endl;
    cout << Q.DeQueue() << endl;
    cout << Q.DeQueue() << endl;
    // cout << Q.DeQueue() << endl;
    // cout << Q.DeQueue() << endl;
}