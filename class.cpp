// Virtual desstructor

#include<iostream>

class Base
{
private:


    public:
    int a;
       Base()
        {
             std::cout << "Base Constructor" << std::endl;
         }

        ~Base()
        {
             std::cout << "Base Destructor" << std::endl;
         } 

     
};


class Derived : public Base
{
    public:
    
       Derived()
        {
             std::cout << "Derived Constructor" << std::endl; 
        }

       ~Derived()
        {
    
            std::cout << "Derived Destructor" << std::endl;
         } 
};


int main()
{
    Base *ptrDerived = new Derived();
    delete  ptrDerived;
    
    std::cout<< sizeof(*ptrDerived) << std::endl;


    return 0;
}