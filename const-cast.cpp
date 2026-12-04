#include <iostream>
int main()
 {
    int value = 10;               // Actual object is NOT const
    const int* readOnly = &value; // Const access to that object
    std::cout << "Before: " << value << '\n';

    // *readOnly = 20;            // Compile error

    int* writable = const_cast<int*>(readOnly);
    *writable = 20;               // Valid: value is non-const
    
    std::cout << "After: " << value << '\n';
    const int fixed = 30;         // Actual object IS const
    const int* fixedView = &fixed;
    
    // int* bad = const_cast<int*>(fixedView);
    // *bad = 40;                 // Undefined behavior! Do not run
    std::cout << "Truly const: " << *fixedView << '\n';
}