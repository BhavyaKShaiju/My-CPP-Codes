#include<iostream>

template<typename T>
class A
{
 private:
  T a;
  
  public:
  A(T value)
  {
    a = value;
  }
  friend class B;
};

class B 
{
private:
int a;

  public:
  void display(A obj)
  {
   std::cout<<obj.a; 
  }

  friend class C;
};



int main()
{
  A<int> obj1;
  B obj2;
  obj2.display(obj1);

}