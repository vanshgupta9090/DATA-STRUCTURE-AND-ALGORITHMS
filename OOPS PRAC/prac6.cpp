//DEVELOP A PROGRAM TO DEMONSTARTE DIFFERENRT TPYE OF CONSTRUCTOR AND DESTRUCTOR BEHAVIOUR IN OBJECT LIFECYCLE MANAGEMENT?

#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    Student() {
        name = "Unknown";
        age = 0;
        cout << "Default Constructor called" << endl;
    }

    Student(string n, int a) {
        name = n;
        age = a;
        cout << "Parameterized Constructor called" << endl;
    }

    Student(const Student &s) {
        name = s.name;
        age = s.age;
        cout << "Copy Constructor called" << endl;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }

    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    cout << "\n--- Object 1 ---" << endl;
    Student s1;
    s1.display();

    cout << "\n--- Object 2 ---" << endl;
    Student s2("Alex", 20);
    s2.display();

    cout << "\n--- Object 3 ---" << endl;
    Student s3 = s2;
    s3.display();

    cout << "\n--- End of main() ---" << endl;

    return 0;
}