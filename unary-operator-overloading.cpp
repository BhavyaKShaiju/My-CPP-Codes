#include <iostream>
using namespace std;

class Number
{
    int x;

public:
    Number()
    {
        x = 10;
    }

    void operator ++()
    {
        x = ++x;
    }

    void display()
    {
        cout << "Value = " << x;
    }
};

int main()
{
    Number n;

    cout << "Before: ";
    n.display();

    ++n;
    

    cout << "\nAfter: ";
    n.display();

    return 0;
}
