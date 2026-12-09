#include <iostream>
#include <memory>

class student
{
public:
    void study()
    {
        std::cout << "Studing for exams..\n";
    }
};

int main()
{
    std::unique_ptr<student> s1 = std::make_unique<student>();

     // we can also use (auto s2 = std::make_unique<student>();)

    s1->study();
    return 0;
}
