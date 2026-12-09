#include<iostream>

class book{
    public:
           std::string title;
           book(std::string t):title(t){}//parameter Constructor...
};

book shelt[3]={book("C++ Basics"),book("Data Structures"),book("Algorithms")};
