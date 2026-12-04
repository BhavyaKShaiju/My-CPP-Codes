#include <iostream>
#include <memory>
class Student
{
public:
    Student()
    {
        std::cout << "Student created\n";
    }
    void display()
    {
        std::cout << "Hello Student\n";
    }
    ~Student()
    {
        std::cout << "Student destroyed\n";
    }
};

void add(std::unique_ptr<Student> ptr1)
{
    ptr->setValeu();
    ptr1->display();
}


int main()
{
    std::cout << "Program started\n";
    {
        std::unique_ptr<Student> ptr =
            std::make_unique<Student>();
        ptr->display();
        std::cout << "Leaving inner block\n";
    
        add(std::move(ptr));
        if (ptr == nullptr)
        {
            std::cout << "ptr is null after move\n";
        }
        else
        {
            std::cout << "ptr is not null after move\n";
        }



    }
    std::cout << "Program finished\n";
}