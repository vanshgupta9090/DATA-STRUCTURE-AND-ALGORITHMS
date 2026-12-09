//	Implement a program demonstrating single and multilevel inheritance using a real-world example.

#include <iostream>
using namespace std;

class Man{
public:
    void showMan() {
        cout << "This is a Man." << endl;
    }
};

class Worker : public Man {
public:
    void showWorker() {
        cout << "Workers works in the organization." << endl;
    }
};

class Manager : public Worker {
public:
    void showManager() {
        cout << "Manager manages the Workers." << endl;
    }
};

int main() {
    Worker w;
    cout << "Single Inheritance:" << endl;
    w.showMan();
    w.showWorker();

    Manager m;
    cout << "\nMultilevel Inheritance:" << endl;
    m.showMan();
    m.showWorker();
    m.showManager();

    return 0;
}