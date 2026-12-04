#include<iostream>
#include<list>

int main()
{
     std::list<std::string> songs;
     songs.push_back("Deva");
     songs.push_back("ARR");
     songs.push_front("Ram");

    songs.push_front("Ram1");
    songs.push_front("Ram2");
    songs.push_front("Ram3");

     songs.pop_back();
     songs.pop_front();


     for (const auto & items: songs)
     {
        std::cout<<items<<std::endl;
     }
}