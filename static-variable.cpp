#include<iostream>

class A
{
    public:
    static int a;

    static int display()
    {
        std::cout<< a << std::endl;
    }
};


int A::a = 10;

int main()
{
    A obj1;
    A obj2;
   
   std::cout<< A::a << std::endl;

   std::cout<< A::display() << std::endl;

    return 0;
}
