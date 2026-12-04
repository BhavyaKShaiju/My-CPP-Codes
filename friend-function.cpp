#include<iostream>


class A
{
 private:
  int a = 0;
 
 public:
 friend void display(A obj); // unit test
 
 //
 ///
 //
 //
};



void display(A obj)
{
std::cout<<obj.a;
} 


int main()
{
  A obj;
  //obj.a; 
  display(obj);
}
