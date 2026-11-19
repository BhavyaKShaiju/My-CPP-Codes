#include<iostream>

using namespace std;


class A
{
 public:
      int x = 10;

protected:
      int y = 20;

private:
        int z = 30;
};

class B : public A
{
 public:
     virtua; void display()
      {
          cout << "Value of x: " << x << endl; // Accessible
          cout << "Value of y: " << y << endl; // Accessible
          // cout << "Value of z: " << z << endl; // Not accessible, will cause a compilation error
      }
};

int main()
{
    A obj;
    cout << "Value of x: " << obj.x << endl; // Accessible
    // cout << "Value of y: " << obj.y << endl; // Not accessible, will cause a compilation error
    // cout << "Value of z: " << obj.z << endl; // Not accessible, will cause a compilation error
    return 0;
}
