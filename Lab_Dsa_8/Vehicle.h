#pragma once
#include <string>

class Vehicle
{
public:
	Vehicle();
	Vehicle(std::string name);
	virtual ~Vehicle();
	virtual void start() = 0;
protected:
	std::string name;
};
