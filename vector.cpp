#include<iostream>
#include<string>
#include<vector>
#include<algorithm>


using namespace std;

int main()
{
 std::vector<std::string> shopping_cart;

shopping_cart.push_back("rice");
shopping_cart.push_back("dal");
shopping_cart.push_back("oil");
shopping_cart.push_back("oil");

#if 0
auto it = std::find(shopping_cart.begin(), shopping_cart.end(), "dal");

if(it != shopping_cart.end())
{
    std::cout<<"Find the vaule" << std::endl;
    shopping_cart.erase(it);

}
    
shopping_cart.pop_back();
std::cout<< "0 th possition" << shopping_cart.at(0);
#endif
for(const auto item: shopping_cart)
{
    std::cout<< item << std::endl;
}

std::cout<<"size: " << shopping_cart.size();


}

