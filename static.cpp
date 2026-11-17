#include <iostream>

// Static keyword
// it is used to initlize a variable only once and it will retain its value between function calls.
// it is used to presevr the old value of the variable and it will not be reinitialized when the function is called again.

int add()
{
   static int a = 0;
    a = a + 1;
    return a;
}

int main()
{
   add();
   add();
   add();
   std::cout<< add() << std::endl;
}