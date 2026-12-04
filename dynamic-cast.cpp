#include<iostream>

class A
{
 public:
    virtual void display()
   {
       std::cout<<"Hello A";
   }
};

class B : public A
{
    public:
    void display()
    {
        std::cout<<"Hello B"<< std::endl;
    }

 
};

class C : public A
{
    public:
    void display()
    {
        std::cout<<"Hello C";
    }
};


int main()
{
    A *a = new B();
    a->display();

    B *b = dynamic_cast<B*>(a);
    if(b)
    {
        b->display();
    }
    else
    {
        std::cout<<"Invalid cast";
    }
}
