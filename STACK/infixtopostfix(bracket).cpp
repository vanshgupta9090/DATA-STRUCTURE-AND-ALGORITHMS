#include <iostream>
#include <vector>
using namespace std;

class stck
{
    vector<char> item;
    int top;

public:
    stck(int s)
    {
        item.resize(s);
        top = -1;
    }

    void push(char X)
    {
        top++;
        item[top] = X;
    }

    char pop()
    {
        char X;
        X = item[top];
        top--;
        return X;
    }

    char StackTop()
    {
        char X;
        X = item[top];
        return X;
    }

    bool Isempty()
    {
        if (top == -1)
            return true;
        else
            return false;
    }
};

bool prcd(char a, char b)

if(a=='(' || b=='('){
    
}
{
    if (a == '^' || a == '*' || a == '/' || a == '%')
    {
        if (b == '^')
            return false;
        else
            return true;
    }

    else if (a == '+' || a == '-')
    {
        if (b == '+' || b == '-')
            return true;
        else
            return false;
    }

    return false;
}

int main()
{
    string infix;
    cout << "Enter the infix expression: ";
    cin >> infix;

    stck stk(20);

    int i = 0;
    string postfix;

    while (i < infix.size())
    {
        char symbol = infix[i];
        i++;

        if (symbol >= 'a' && symbol <= 'z')
        {
            postfix = postfix + symbol;
        }

        else if (symbol == '(')
        {
            stk.push(symbol);
        }

        else if (symbol == ')')
        {
            while (!stk.Isempty() && stk.StackTop() != '(')
            {
                postfix = postfix + stk.pop();
            }

            if (!stk.Isempty())
                stk.pop();
        }

        else
        {
            while (!stk.Isempty() && stk.StackTop() != '(' &&
                   prcd(stk.StackTop(), symbol))
            {
                postfix = postfix + stk.pop();
            }

            stk.push(symbol);
        }
    }

    while (!stk.Isempty())
    {
        postfix = postfix + stk.pop();
    }

    cout << "Postfix expression: " << postfix;

    return 0;
}