#include<iostream>

using namespace std;


int main()
{
  int a = 10;
  int b =20;
  int c = 30;
  int d = 40;


  // type 1
  const int* ptr = &a;
   // *ptr = 90 ; // this is no possible
       a = 15;   // this is posssible

  std::cout<< "The value of a" << a << "\n";

  // type 2
  int *const ptr1 = &b;
  *ptr1 = 100; // thi is possible
   //ptr1 = &a;  // this is not possible


   // type 3
   const int* const ptr3 = &c;
 //  *ptr3 = 99; // not possible
   // ptr3 = &b; // not possible

return 0;

  
}