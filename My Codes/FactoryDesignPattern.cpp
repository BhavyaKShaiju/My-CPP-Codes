#include <iostream>
using namespace std;
class Iprinter
{
    public:
    virtual void print() = 0;
    virtual void scan() = 0;
};
class CanonPrinter : public Iprinter
{
    public:
    void print() override
    {
        cout << "Canon Printer is printing..." << endl;
    }
    void scan() override
    {
        cout << "Canon Printer is scanning..." << endl;
    }
};
class EpsonPrinter : public Iprinter
{
    public:
    void print() override
    {
        cout << "Epson Printer is printing..." << endl;
    }
    void scan() override
    {
        cout << "Epson Printer is scanning..." << endl;
    }
};
class Factory
{
    public:
    static Iprinter* createPrinter(const string& type)
    {
        if(type == "Canon")
        {
            return new CanonPrinter();
        }
        else if(type == "Epson")
        {
            return new EpsonPrinter();
        }
        else
        {
            return nullptr;
        }
    }
};
int main()
{
    cout << "Factory Design Pattern Example" << endl;
    cout<<"enter the printer type (Canon/Epson): ";
    string Printertype;
    cin >> Printertype;
    Iprinter* printer1 = Factory::createPrinter(Printertype);
    printer1->print();
    printer1->scan();
    delete printer1;

    Iprinter* printer2 = Factory::createPrinter(Printertype);
    printer2->print();
    printer2->scan();
    delete printer2;

    return 0;
}