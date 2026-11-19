



#include<iostream>

using namespace std;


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

class B: virtual public A
{
 public:
      
        B() {
            std::cout << "Constructor of B" << std::endl;
        }
        ~B() {std::cout << "Destructor of B" << std::endl; }

        void scanning()
        {}
};

class C: virtual public A
{
    public:
        C() {
            std::cout << "Constructor of C" << std::endl;
        }
        ~C() {std::cout << "Destructor of C" << std::endl; }
};


class D : public B, public C
{
    public:
        D() {
            std::cout << "Constructor of D" << std::endl;
        }
        ~D() {std::cout << "Destructor of D" << std::endl; }
};



int main()
{
    D obj;
    return 0;
}