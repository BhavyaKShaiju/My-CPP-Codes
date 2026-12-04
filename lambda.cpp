#include <iostream>
#include <functional>

int normalFucntion(int a)
{
    int x = 10;
    return a*x;
}

int main() { 
    int x = 10;

    // Correctly define the lambda function
   auto b = [x](int a) { 
        return a * x; 
    };


       std::function<int(int)> a = [x](int a, int b, int c) {
        return a * a; 
    };


    [](){};
  



    // Call the lambda function
    int result = b(10);

        int result1 = a(10, 10, 10);

    int a = normalFucntion(10);

    // Print the result
    std::cout << "Result: " << result << std::endl;

    return 0;
}



