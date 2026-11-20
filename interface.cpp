#include<iostream>

using namespace std;


class A //interface class
{

  public:
    virtual  void display() =0; //  pure virtual function
    virtual void add() =0; // pure virtual function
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

int main()
{
    A *ptr = new B();
    ptr->display();
    ptr->add();
    delete ptr;
    return 0;
}