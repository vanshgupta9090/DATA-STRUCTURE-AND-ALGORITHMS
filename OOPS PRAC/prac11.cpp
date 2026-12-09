// Develop a program to demonstrate function overloading for performing operations on different data types.

#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }

    string add(string a, string b) {
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << "Integer addition: " << calc.add(10, 20) << endl;
    cout << "Float addition: " << calc.add(5.5f, 2.5f) << endl;
    cout << "Double addition: " << calc.add(10.25, 4.75) << endl;
    cout << "String concatenation: " << calc.add("Hello ", "World") << endl;

    return 0;
}