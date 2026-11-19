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

class B : protected A
{
 public:
      void display()
      {
          cout << "Value of x: " << x << endl; // Accessible
          cout << "Value of y: " << y << endl; // Accessible
          // cout << "Value of z: " << z << endl; // Not accessible, will cause a compilation error
      }
};

class C: public B
{
 public:
      void show()
      {
          cout << "Value of x: " << x << endl; // Accessible
          cout << "Value of y: " << y << endl; // Accessible
          // cout << "Value of z: " << z << endl; // Not accessible, will cause a compilation error
      }
};

int main()
{
    C obj;
    obj.show();
    obj.display();

    std::cout<< obj.x << std::endl; // Not accessible, will cause a compilation error
  //  std::cout<< obj.y << std::endl; // Not accessible, will cause a compilation error
    //std::cout<< obj.z << std::endl; // Not accessible, will cause a compilation error
    return 0;
}


