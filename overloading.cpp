#include <iostream>
using namespace std;

class Number
{
    int x;

public:
    Number(int a)
    {
        x = a;
    }

    Number operator + ( Number obj)
    {
        Number temp(0);
        temp.x = this->x + obj.x;
        return temp;
    }


    void display(this)
    {
        cout << "Value = " << this->x << std::endl  ;
    }
};


class B : public Number
{
    private:
     int b;

     public:
     B(int v)  : Number ( v)
     {
        b = v;
     }

     void display()
     {
        std::cout<< b ;
     }

     void operator <<()
{
    std::cout << obj.a
}
};



int main()
{
    Number n1(10), n2(20), n3(0);

    B obj(1);

    n3 = n1 + n2 ;
    n3 = n1.operator()+ n2;

    obj = n1 + n2;

    obj.display();

    std::cout<<obj.a ;

    return 0;
}



std::map<int, float > value;
std::map<class, float> vaalue;

value.insert(obj, 12);


class A
{

     operator <
}