#include<iostream>

class A
{
 public:
        A() {
            std::cout << "Constructor of A" << std::endl;
        }
        ~A() {std::cout << "Destructor of A" << std::endl; }
        void printing()
        {

        }
};

class B
{
 public:
      
        B() {
            std::cout << "Constructor of B" << std::endl;
        }
        ~B() {std::cout << "Destructor of B" << std::endl; }

        void scanning()
        {}
};


class C : public A, public B
{
    public:
        C() {
            std::cout << "Constructor of C" << std::endl;
        }
        ~C() {std::cout << "Destructor of C" << std::endl; }
};

int main()
{
    C obj;
    obj.printing();
    obj.scanning();
    return 0;
}

