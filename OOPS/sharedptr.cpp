#include <iostream>
#include <memory>

class student
{
public:
    student() { std::cout << "Student Created\n"; }
    ~student() { std::cout << "Student Destroyed\n"; }
    void study() { std::cout << "Student Studing\n"; }
};

int main()
{
    std::shared_ptr<student> ptr1 = std::make_shared<student>();
    std::cout << "Count" << ptr1.use_count() << "\n";

    {
        std::shared_ptr<student> ptr2 = ptr1;
        std::cout << "Count after ptr2 scope:" << ptr1.use_count() << "\n";

        ptr2->study();
    }
    std::cout << "Count after ptr2 dies:" << ptr1.use_count() << "\n";

    return 0;
}
