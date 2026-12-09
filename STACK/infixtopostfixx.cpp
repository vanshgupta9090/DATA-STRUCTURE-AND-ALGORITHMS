#include <iostream>
#include <vector>
#include <stdlib.h>
#include <math.h>
using namespace std;
int Evaluate (int a,int b,char op){
    switch(op){
        case '+': return a+b;
        case '-': return a-b;
        case '/': return a/b;
        case '*': return a*b;
        case '%': return a%b;
        case '^': return a^b;
    }
}
class Stack{
    vector <char>symbol;
    int top;
    public:
    Stack(int s){
    symbol.resize(s);
    top=-1;


 }
 void push(int x){
    if(top==symbol.size()- 1){
        cout<<"stack overflows";
        exit(1);
    }

    top++;
    symbol[top]=x;

 }
 char pop(){
    int x;
    if(top==-1){
        cout<<"underflows";
        exit(1);
    }
    x=symbol[top];
    top--;
    return x;


 }
 char Stacktop(){
    int x=symbol[top];
    return x;

 }

};
int main(){
    Stack s(100);
    string postfix;
    cout<<"enter the postfix expression"; 
    cin>>postfix;
    int i=0;
    while (i<postfix.size()){
        char symbol=postfix[i];
        
        if(symbol>='0'&& symbol<='9')
            s.push(symbol-'0');
        else{
            int b=s.pop();
            int a=s.pop();
            int value=Evaluate(a,b,symbol);
            s.push(value);
        


        }
        i++;
    }
    int x=s.Stacktop();
    cout<<"answer is "<<x<<endl;

}