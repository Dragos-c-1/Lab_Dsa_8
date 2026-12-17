#pragma once
#include "Vehicle.h"

class Car : public Vehicle
{
public:
	Car();
	Car(std::string name);
	~Car();
	void start();
};
