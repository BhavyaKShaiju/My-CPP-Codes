#include<iostream>

using namespace std;

class A
{
private:
mutable int a;

public:
void display() const
{
 a = a+2;
 std::cout<<"the value"<< a;
}

};
int main()
{
const A obj;
obj.display();
}