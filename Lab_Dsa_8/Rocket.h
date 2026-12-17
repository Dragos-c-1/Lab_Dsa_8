#pragma once
#include "Vehicle.h"

class Rocket : public Vehicle
{
public:
	Rocket();
	Rocket(std::string name);
	~Rocket();
	void start();
};