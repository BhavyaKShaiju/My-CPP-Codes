#include<iostream>

using namespace std;


int main()
{
  int a = 10;
  int b =20;

  int*  const ptr = &a; 
  *ptr = 40; // this is possible
  //*ptr = &b; // this is error


  std::cout<<"The value of a" << a << "\n";

  
}