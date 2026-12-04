#include<iostream>
#include<set>
#include<string.h>


int main()
{
    // C++ 98
    std::set<std::string> shop;

    shop.insert("Oil");
    shop.insert("sugar");
    shop.insert("rice");
    shop.insert("rice");


    // C++ 17
    std::multiset<int> prices;

    prices.insert(10);
    prices.insert(20);
    prices.insert(30);
    prices.insert(5);
    prices.insert(20);

    for(const auto & items : prices)
    {
        std::cout<<items<< std::endl;
    }

    for(const auto & name : shop)
    {
        std::cout<< name << std::endl;
    }
}