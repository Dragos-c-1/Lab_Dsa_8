#include "Vehicle.h"
#include <iostream>
using namespace std;

Vehicle::Vehicle() : name("") {}

Vehicle::Vehicle(std::string name) : name(name) {}

Vehicle::~Vehicle() {}