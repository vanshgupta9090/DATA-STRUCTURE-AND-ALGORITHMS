#include <iostream>
using namespace std;

class Stack
{
    vector<char> item;
    int top;

public:
    Stack(int s)
    {
        item.resize(s);
        top = -1;
    }

    void push(int x)
    {
        top++;
        item[top] = x;
    }
    char pop()
    {
        char x;
        x = item[top];
        top--;
        return x;
    }
    char Stacktop()
    {
        char x = item[top];
        return x;
    }
    bool Isempty()
    {
        if (top == -1)
            return true;
        else
            return false;
    }
};
int main()
{
    Stack stk(5);
    stk.push('A');
    stk.push('B');
    stk.push('C');
    stk.push('D');
    char x = stk.pop();
    cout << x << endl;
}