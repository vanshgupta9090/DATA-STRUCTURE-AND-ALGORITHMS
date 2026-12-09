// #include<iostream>
// using namespace std;

int main(){
    stack<int>s;
    s.push(1);
    s.push(2);   //PUSH,POP,TOP,EMPTY(4 FUNCTIONS)
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.push(7);
    while(!s.empty()){
         cout<<s.top()<<endl;
         s.pop();
    }
  

    stack<char>X;
    X.push('A');
    X.push('B');
    X.push('C');
    X.push('D');
    X.push('E');
    X.push('F');
    X.push('G');
    while(!X.empty()){
         cout<<X.top()<<endl;
         X.pop();
}


}