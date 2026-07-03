#include "Computer.h"

Computer::Computer()
{
    name=new char[8] {"unknown"};
    frequency = 0;
    RAM = 0;
    DVD_ROM = false;
    price = 0;
}

Computer::Computer(const char* _name, float _frequency, int _RAM, bool _DVD_ROM, float _price)
{
    int sizeName = strlen(_name) + 1;
    name = new char[sizeName];
    strcpy_s(name, sizeName, _name);

    frequency = _frequency;

    RAM = _RAM;

    DVD_ROM = _DVD_ROM;

    price = _price;

}

Computer::Computer(const Computer& obj)
{
    int sizeName = strlen(obj.name) + 1;
    name = new char[sizeName];
    strcpy_s(name, sizeName, obj.name);

    frequency = obj.frequency;

    RAM = obj.RAM;

    DVD_ROM = obj.DVD_ROM;

    price = obj.price;
}

Computer& Computer::operator=(const Computer& obj)
{
    // TODO: insert return statement here
    int sizeName = strlen(obj.name) + 1;
    name = new char[sizeName];
    strcpy_s(name, sizeName, obj.name);

    frequency = obj.frequency;

    RAM = obj.RAM;

    DVD_ROM = obj.DVD_ROM;

    price = obj.price;

    return *this;
}

Computer::~Computer()
{
    delete[]name;
}

const char* Computer::getName() const
{
    return name;
}

float Computer::getfrequency() const
{
    return frequency;
}

int Computer::getRAM() const
{
    return RAM;
}

bool Computer::getDVD_ROM() const
{
    return DVD_ROM;
}

float Computer::getPrice() const
{
    return price;
}

void Computer::setName(const char* Newname)
{
    delete[] name;

    int size = strlen(Newname) + 1;
    name = new char[size];

    strcpy_s(name, size, Newname);
}

void Computer::setRAM(int RAM)
{
    this->RAM = RAM;
}

void Computer::setPrice(float price)
{
    this->price = price;
}

void Computer::showInfo() const
{
    cout << "\n--------------------------------";
    cout << "\nName of computer:    " << name << endl;
    cout << "Frequency:           " << frequency << endl;
    cout << "RAM:                 " << RAM << endl;
    cout << "DVD ROM:             " << DVD_ROM << endl;
    cout << "Price:               " << price << "UAH\n";
}
