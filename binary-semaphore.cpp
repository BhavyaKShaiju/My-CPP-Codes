#include<iostream>
#include<thread>
#include<semaphore>




std::counting_semaphore printer(10);



void dbConnection(int n)
{
     printer.acquire();

     std::cout<< "thread Id:" << n;

     // to connect db

     printer.release();
}

int main()
{

    std::thread t1(dbConnection, 1);
    std::thread t2(dbConnection, 2);
    std::thread t3(dbConnection, 3);
    std::thread t4(dbConnection, 4);
    std::thread t5(dbConnection, 5);
}