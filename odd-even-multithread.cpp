
#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>

std::mutex m1;
std::condition_variable cv;

int maxNumber = 20;
int currentNumber = 1; // shared by two threads

bool isOddTurn = true;


void printOdd()
{
    while (true)
    {
        std::unique_lock<std::mutex> lock(m1);

        cv.wait(lock, [] {
            return isOddTurn;
        });


        std::cout << "Odd number: " << currentNumber << std::endl;

        currentNumber++;
        isOddTurn = false;

        cv.notify_all(); /// passing the signals
    }
}

void printEven()
{
    while (true)
    {
        std::unique_lock<std::mutex> lock(m1);

        cv.wait(lock, [] {
            return !isOddTurn;
        });


        std::cout << "Even number: " << currentNumber << std::endl;

        currentNumber++; // 5
        isOddTurn = true;

        cv.notify_all();
    }
}

int main()
{
    std::thread t1(printOdd);
    std::thread t2(printEven);

    t1.join();
    t2.join();

    return 0;
}
