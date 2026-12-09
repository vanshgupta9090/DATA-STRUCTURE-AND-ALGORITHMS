// implement a program  using static members and friend function to ellustrate share data and controlled access?

#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    static int studentCount;

public:
    Student(int r, string n) {
        rollNo = r;
        name = n;
        studentCount++;
    }

    static void showStudentCount() {
        cout << "Total Students: " << studentCount << endl;
    }

    friend void displayStudent(const Student& s);
};

int Student::studentCount = 0;

void displayStudent(const Student& s) {
    cout << "Roll No: " << s.rollNo << endl;
    cout << "Name: " << s.name << endl;
}

int main() {
    Student s1(101, "VANSH");
    Student s2(102, "VEDANT");
    Student s3(103, "TUSHAR");
    Student s4(104, "UTTAM");

    cout << "Student Details:\n\n";

    displayStudent(s1);
    cout << endl;

    displayStudent(s2);
    cout << endl;

    displayStudent(s3);
    cout << endl;

     displayStudent(s4);
    cout << endl;

    Student::showStudentCount();

    return 0;
}