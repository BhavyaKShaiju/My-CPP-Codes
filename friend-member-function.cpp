#include<iostream>

class A;

class B
{
  public:
  void display(A obj);
};



class A
{
 private:
 int a = 10;
 
 public:
 friend void B::display(A obj);
};

void B::display(A obj)
{
    std::cout<<obj.a;
}

int main()
{
  A obj;
  B obj2;
  obj2.display(obj);
}
