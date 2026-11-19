#include <iostream>

using namespace std;

class Vechicle {
    public:
        void start() {
            std::cout << "Vehicle started" << std::endl;
        }
};

class Car : public Vechicle {
    public:
        void wheels() {
            std::cout << "Car has 4 wheels" << std::endl;
        }
};

class ElectricCar : public Car {
    public:
 
        void charge() {
            std::cout << "Electric Car is charging" << std::endl;
        }
};


int main() {
    ElectricCar myElectricCar;
    myElectricCar.start(); // Calls the start method of ElectricCar
    myElectricCar.wheels(); // Calls the wheels method of Car
    myElectricCar.charge(); // Calls the charge method of ElectricCar
    return 0;
}