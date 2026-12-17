#include "Circle.h"
#include <iostream>
using namespace std;

Circle::Circle() : Shape(), radius(0.0) {}

Circle::Circle(double radius) : Shape(), radius(radius) {}

Circle::~Circle() {}

void Circle::draw()
{
	cout << "Circle radius: " << this->radius << " area: " << this->getArea();
}

double Circle::getArea()
{
	return 3.14159 * this->radius * this->radius;
}