#include<iostream>
using namespace std;

class Bankaccount{
    private:
           double balance;
    public:
           double getbalance() const{
            return balance;
        }

           void deposit(double amount){
            if  (amount>0)balance+=amount;
           }

};
int main(){

}
