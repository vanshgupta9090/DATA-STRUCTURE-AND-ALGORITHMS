#include<iostream>
using namespace std;

class Number{
    private:
    int x;

    public:
        
    Number(int n){
        x = n;
    }
    void display(){
        cout << x;
    }
};

int main(){
    int a = 10;
    Number n = a;
    n.display();
}