#include <iostream>
using namespace std;

class account
{

private:
    double balance;

public:
    string name;
    string address;
    long accountno; // long= used to store large integer values

    void changeaddress(string newaddress)
    {
        address = newaddress;
    }

    void setbalance(double newbalance)
    {
        balance = newbalance;
    }

    double getbalance()
    {
        return balance;
    }
};

int main()
{
    account A1;
    A1.name = "Vansh Gupta";
    A1.address = "Kankarkooi";
    A1.accountno = 9058904081;
    A1.setbalance(400000);

    cout << A1.name << endl;
    cout << A1.address << endl;
    cout << A1.accountno << endl;
    cout << A1.getbalance() << endl;
}