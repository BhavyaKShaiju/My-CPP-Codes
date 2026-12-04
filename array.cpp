#include<iostream>
#include<array>

int main()
{
    // C++ 17
    std::array<int , 4> sales = {100, 34, 46, 77};
    for(const auto & items : sales )
    {
        std::cout<<items << std::endl;
    }
}