#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator, denominator;

public:
    Fraction(int n = 0, int d = 1) {
        numerator = n;
        denominator = d;
    }

    void display() {
        cout << numerator << "/" << denominator << endl;
    }

    friend Fraction operator+(Fraction f1, Fraction f2);
};

Fraction operator+(Fraction f1, Fraction f2) {
    Fraction temp;

    temp.numerator = (f1.numerator * f2.denominator) +
                     (f2.numerator * f1.denominator);

    temp.denominator = f1.denominator * f2.denominator;

    return temp;
}

int main() {
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    Fraction f3 = f1 + f2;

    cout << "First Fraction: ";
    f1.display();

    cout << "Second Fraction: ";
    f2.display();

    cout << "Addition: ";
    f3.display();

    return 0;
}