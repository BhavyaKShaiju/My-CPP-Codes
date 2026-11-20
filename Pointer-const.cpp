#include<iostream>

using namespace std;


int main()
{
  int a = 10;
  int b =20;

  const int *ptr = &a; 

 // *ptr = 40; // this is no possible
  a = 40;

  std::cout<<"The value of a" << a << "\n";

  
}