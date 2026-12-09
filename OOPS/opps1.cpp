#include <iostream>
using namespace std;

class Teacher
{
private:
    float salary;

public:
    string name;
    string subject;
    string dept;

    void changedept(string newdept)
    {
        dept = newdept;
    }
    void setsalary(double s)
    {
        salary = s;
    }
    double getsalary()
    {
        return salary;
    }
};

class student
{
public:
    string name;
    string section;
    int data;
};

int main()
{

    Teacher t1;
    t1.name = "vansh";
    t1.subject = "DSA";
    t1.setsalary(50000);

    student s1;
    s1.name = "shivam";
    s1.section = "c";
    s1.data = 909209202;

    cout << t1.subject << endl;
    cout << s1.name << endl;
    cout << s1.section << endl;
    cout << t1.name << endl;
    cout << t1.getsalary() << endl;
    cout << s1.data << endl;
}