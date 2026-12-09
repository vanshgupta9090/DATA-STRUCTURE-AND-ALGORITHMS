#include<iostream>
using namespace std;

class Parent {
    private:
        int a = 10;
    protected:
        int b = 20;
 
        public:
          int c = 30;
          
};

class Child : public Parent {
    public:
           void show (){
            cout << a;
            cout << b << endl;
            cout << c << endl;
           }
};

int main(){
  

}