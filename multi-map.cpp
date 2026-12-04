#include<iostream>
#include<map>
#include<string>

using namespace std;

int main()
{
    std::multimap<std::string, std::string> staff;

    staff.emplace("IT", "sathish");
    staff.emplace("IT", "rAm");
    staff.emplace("IT", "rAmuuu");
    staff.emplace("IT", "rAm43r4554");
    staff.emplace("ECE", "rani");


    for(const auto & itr : staff)
    {
        std::cout<<"Department: "<< itr.first << " Name:" << itr.second << std::endl;
    }

}