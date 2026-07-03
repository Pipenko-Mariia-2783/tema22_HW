#pragma once
#include <iostream>
#include <cstring>
using namespace std;

class Computer
{
	char* name;
	float frequency;
	int RAM;
	bool DVD_ROM;
	float price;

public:
	Computer();
	Computer(const char* _name, float _frequency, int _RAM, bool _DVD_ROM, float _price);
	Computer(const Computer& obj);
	Computer& operator =(const Computer& obj);
	~Computer();

	const char* getName()const;
	float getfrequency()const;
	int getRAM()const;
	bool getDVD_ROM()const;
	float getPrice()const;

	void setName(const char* Newname);
	void setRAM(int RAM);
	void setPrice(float price);

	void showInfo() const;
};

