#include "Rocket.h"
#include <iostream>
using namespace std;

Rocket::Rocket() : Vehicle() {}

Rocket::Rocket(std::string name) : Vehicle(name) {}

Rocket::~Rocket() {}

void Rocket::start()
{
	cout << "start " << this->name;
}