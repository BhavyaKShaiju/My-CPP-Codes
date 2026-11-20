#include <iostream>

using namespace std;

class IPrinter
{
    public:
    virtual void print() = 0; // Pure virtual function
    virtual void scan() = 0; // Pure virtual function

};

class LaserPrinter : public IPrinter
{
    public:
    void print()
    {
        cout << "Printing from Laser Printer" << endl;
    }
    void scan()
    {
        cout << "Scanning from Laser Printer" << endl;
    }
};


class InkjetPrinter : public IPrinter
{
    public:
    void print()
    {
        cout << "Printing from Inkjet Printer" << endl;
    }
    void scan()
    {
        cout << "Scanning from Inkjet Printer" << endl;
    }
};


class Factory
{
    public:
    IPrinter* createPrinter(const string& type)
    {
        if (type == "Laser")
        {
            return new LaserPrinter();
        }
        else if (type == "Inkjet")
        {
            return new InkjetPrinter();
        }
        else
        {
            return nullptr;
        }
    }
};

int main()
{
    std::cout<< "Factory Design Pattern Example" << std::endl;
    std::cout<< "Enter the type of printer (Laser/Inkjet): ";
    std::string printerType;
    std::cin>> printerType;
    
    Factory factory;
    IPrinter* printer1 = factory.createPrinter(printerType);

    if (printer1)
    {
        printer1->print();

        printer1->scan();
        delete printer1;
    }


    return 0;
}   