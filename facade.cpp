#include <iostream>
#include <memory>  // For std::shared_ptr

// Subsystem classes
class A {
public:
    void method() {
        std::cout << "A's method called" << std::endl;
    }
};

class B {
public:
    void method() {
        std::cout << "B's method called" << std::endl;
    }
};

class C {
public:
    void method() {
        std::cout << "C's method called" << std::endl;
    }
};

// Facade class
class Facade {
public:
    Facade() {
        // Initialize subsystem objects using shared pointers
        ptr = std::make_shared<A>();
        ptr2 = std::make_shared<B>();
        ptr3 = std::make_shared<C>();
    }

    void One() {
        ptr->method();  // Call A's method
        ptr2->method(); // Call B's method
    }

    void Two() {
        ptr3->method();  // Call C's method
    }

private:
    // Using shared_ptr to manage memory automatically
    std::shared_ptr<A> ptr;
    std::shared_ptr<B> ptr2;
    std::shared_ptr<C> ptr3;
};

int main() {
    // Create the facade object using shared_ptr
    std::shared_ptr<Facade> facadePtr = std::make_shared<Facade>();

    // Call methods via the facade interface
    facadePtr->One();  // Calls methods from A and B
    facadePtr->Two();  // Calls method from C

    return 0;
}

