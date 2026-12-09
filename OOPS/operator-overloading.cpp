#include<iostream>
using namespace std;

class Complex{
   private:
        int real, imag;
        public:
        
              Complex(int real = 0, int imag = 0){
                this -> real = real;
                this -> imag = imag;
              }

              void display(){
                cout << real << "+i" << imag;
              }
              Complex operator *(Complex c){
                Complex ans;
                  ans.real = real * c.real;
                  ans.imag = imag * c.imag;
                  return ans;
              }
};

int main(){
    Complex c1(3 ,10);
    Complex c2(7, 8);

    Complex c3 = c1 * c2;
    c3.display();
}