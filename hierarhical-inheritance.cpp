#include<iostream>


using namespace std;

class Account
{
 public:

        Account() {
            std::cout << "Constructor of Account" << std::endl;
        }
        ~Account() {std::cout << "Destructor of Account" << std::endl; }
};

class SavingsAccount : public Account
{
 public:
     SavingsAccount()
     {
         std::cout << "Constructor of SavingsAccount" << std::endl;
     }
     ~SavingsAccount() { std::cout << "Destructor of SavingsAccount" << std::endl; }

     void scanning()
     {
     }
};

class CurrentAccount : public Account
{
    public:
        CurrentAccount() {
            std::cout << "Constructor of CurrentAccount" << std::endl;
        }
        ~CurrentAccount() {std::cout << "Destructor of CurrentAccount" << std::endl; }
};

int main()
{
    SavingsAccount obj1;
    CurrentAccount obj2;
    return 0;
}