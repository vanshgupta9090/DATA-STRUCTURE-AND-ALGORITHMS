#include <iostream>
#include <memory>
using namespace std;

class Student {
public:
    Student() {
       // cout << "Student Created" << endl;
    }

    ~Student() {
        //cout << "Student Destroyed" << endl;
    }

    void study() {
      //  cout << "Studying" << endl;
    }
};

int main() {
    unique_ptr<Student> ptr = make_unique<Student>();

    ptr->study();

    return 0;
}