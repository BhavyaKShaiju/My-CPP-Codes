#include <iostream>
#include <thread>
#include <future>

// Producer function that calculates the square of a number
void calculateSquare(std::promise<int>& p, int number) {
    int result = number * number;
    p.set_value(result);
       // p.set_value(result); 
     // Set the result in the promise
}

int main() {
    int number = 5;
    
    // Create a promise and obtain its associated future
    std::promise<int> p;
    std::future<int> f = p.get_future();
   
    // Create a thread to calculate the square of the number
    std::thread producer(calculateSquare, std::ref(p), number);
    
    // The consumer thread waits for the result and prints it
    std::cout << "Waiting for the result...\n";
    int result = f.get();  // This will block until the result is available
    std::cout << "Square of " << number << " is " << result << std::endl;
    
    // Join the producer thread

    
    producer.join();
    
    return 0;
}

a-b
...
..



main()
{
    std::promise<bool> p;
 
  db();
     std::future<bool> f = p.get_future();

     if(true == f.get())
     {
        std::cout<<"db connection success";

     }
     else
     {
        std::cout<<"db connection failed";
     }
 



}

void db()
{
    
    // need configuation
    // db
    // db.response. 
    p.setValue(true);

}