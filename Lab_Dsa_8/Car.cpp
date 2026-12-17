#include "Car.h"
#include <iostream>
using namespace std;

Car::Car() : Vehicle() {}

Car::Car(std::string name) : Vehicle(name) {}

Car::~Car() {}

void Car::start()
{
	cout << "start " << this->name;
}