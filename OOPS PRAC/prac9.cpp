#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string name;

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;
    }

    void display() {
        cout << "Roll No: " << rollNo
             << ", Name: " << name << endl;
    }

    int getRollNo() {
        return rollNo;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Dynamic array of objects
    Student* students = new Student[n];

    // Pointer to object
    Student* ptr = students;

    // Input using pointer to object
    cout << "\nEnter student details:\n";
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        (ptr + i)->input();
    }

    // Display using pointer to object
    cout << "\nStudent Details:\n";
    for (int i = 0; i < n; i++) {
        (ptr + i)->display();
    }

    // Searching
    int roll;
    cout << "\nEnter roll number to search: ";
    cin >> roll;

    bool found = false;

    for (int i = 0; i < n; i++) {
        if ((ptr + i)->getRollNo() == roll) {
            cout << "\nStudent Found:\n";
            (ptr + i)->display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent not found.\n";
    }

    // Free dynamically allocated memory
    delete[] students;

    return 0;
}