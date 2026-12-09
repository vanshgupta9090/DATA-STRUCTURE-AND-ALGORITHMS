#include<iostream>
using namespace std;

class number{
  
         int x;
    public:
           number(int n)
           {
            x=n;
           }
            void operator-()
            {
                x=-x;
            }

            void display(){
                cout<<"Value = "<< x <<endl; 
            }
};

int main(){

    number n(10);

    cout<< "Before operator overloading:"<<endl;
    n.display();

    -n;

    cout<<"After operataor overloading:" <<endl;
    n.display();

    return 0;
}