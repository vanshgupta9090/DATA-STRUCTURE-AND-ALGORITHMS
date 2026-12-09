#include <iostream>
using namespace std;

class Complex
{
private:
    double real;
    double imag;

public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}

    friend Complex operator+(const Complex &c1, const Complex &c2);
    void print() const { std::cout << real << "+" << imag << "i" << endl; }
};

Complex operator+(const Complex &c1, const Complex &c2)
{
    return Complex(c1.real + c2.real, c1.imag + c2.imag);
}

int main()
{
    Complex num1(3.4, 2.5), num2(1.2, 4.5);
    Complex result = num1 + num2;

    result.print();

    return 0;
}
