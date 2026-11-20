#include <iostream>

using namespace std;


class A
{
    public:
    virtual void display() = 0; // Pure virtual function

    virtual void add()
    {
        cout << "Addition" << endl;
    }
};

class B : public A
{
    public:
    void display()
    {
        cout << "Display of B" << endl;
    }
    void add()
    {
        cout << "Addition of B" << endl;
    }
};

class C : public A
{
    public:
    void display()
    {
        cout << "Display of C" << endl;
    }
    void add()
    {
        cout << "Addition of C" << endl;
    }
};

int main()
{
    A *ptr = new C();
    ptr->display();
    ptr->add();
    delete ptr;
    return 0;   
}