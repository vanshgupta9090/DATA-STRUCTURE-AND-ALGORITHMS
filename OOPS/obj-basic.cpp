#include<iostream>
using namespace std;

class Number{
    private:
        int x;

        public:
           
        Number(int n){
            x = n;
        }
        operator int(){
            return x;
        }
};

int main(){
    Number n(50);
    int x = n;
    cout << n;
}