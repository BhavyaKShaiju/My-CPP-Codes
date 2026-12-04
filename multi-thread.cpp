#include<iostream>
#include<thread>
#include<mutex>

std::mutex m1;
int counter = 0; // memory 0x166178 -> t1 -- 5666 t2-->688 




void incrementcounter()
{
  std::lock_guard<std::mutex> lock(m1);
 
  for(int i =0; i<5; i++)
  {   
	 counter++;
	 std::cout<<counter << std::endl;
  }

 
}
int main()
{

  std::thread t1(incrementcounter);
  std::thread t2(incrementcounter);
  std::thread t3(incrementcounter);



   t1.join();
  t2.join();
  t3.join();

  return 0;
  
}