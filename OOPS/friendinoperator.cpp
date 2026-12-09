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
           friend   Complex operator *(Complex , Complex);
};
Complex operator *(Complex c1,Complex c2){
                Complex ans;
                  ans.real = c1.real * c2.real;
                  ans.imag = c1.imag * c2.imag;
                  return ans;
              }
int main(){
    Complex c1(3 ,10);
    Complex c2(7, 8);

    Complex c3 = c1 * c2;
    c3.display();
}