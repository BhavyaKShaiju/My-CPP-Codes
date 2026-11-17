#include<iostream>

class Singleton
{
    private:
    static Singleton *instance;
    int data;

    // Private constructor to prevent instantiation from outside
    Singleton(int value) 
    {
        data = value;
    }

    public:
    // Static method to get the instance of the Singleton class
    static Singleton* getInstance(int value)
    {
        if (instance == nullptr)
        {
            instance = new Singleton(value);
        }
        return instance;
    }

    int getData()
    {
        return data;
    }
};

Singleton* Singleton::instance = nullptr;


int main()
{
    Singleton* singleton1 = Singleton::getInstance(10);
    Singleton* singleton2 = Singleton::getInstance(20);
    std::cout << "Data from singleton1: " << singleton1->getData() << std::endl;
      std::cout << "Data from singleton2: " << singleton2->getData() << std::endl;
    return 0;
}