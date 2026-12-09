#include<iostream>

class student{
public:
       std::string name;
       student(){
        name="Unknown";
    }
};

int main(){
student classroom[3];
classroom[0].name="VANSH\n";
std::cout<<classroom[0].name;
}
 