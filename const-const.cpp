#include<iostream>

using namespace std;


int main()
{
  int a = 10;
  int b =20;

  const int*  const ptr = &a; 
 // *ptr = 40; // not possible
 // ptr = &b; // not possible
  



  std::cout<<"The value of a" << a << "\n";

  
}