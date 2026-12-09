// Implement a program using smart pointers (unique_ptr, shared_ptr) to manage dynamic memory safely and avoid memory leaks.

#include <iostream>
#include <memory>
using namespace std;

class Student
{
private:
    string name;
    int marks;

public:
    Student(string n, int m)
    {
        name = n;
        marks = m;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }

    ~Student()
    {
        cout << "Student object destroyed." << endl;
    }
};

int main()
{

    unique_ptr<Student> student1 =
        make_unique<Student>("Vansh", 85);

    cout << "Using unique_ptr:\n";
    student1->display();

    shared_ptr<Student> student2 =
        make_shared<Student>("Rahul", 90);

    shared_ptr<Student> student3 = student2;

    cout << "\nUsing shared_ptr:\n";
    student2->display();

    cout << "Number of owners: "
         << student2.use_count() << endl;

    return 0;
}