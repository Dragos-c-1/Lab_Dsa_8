#include "Triangle.h"
#include <iostream>
using namespace std;

Triangle::Triangle() : Shape(), base(0.0), height(0.0) {}

Triangle::Triangle(double base, double height) : Shape(), base(base), height(height) {}

Triangle::~Triangle() {}

void Triangle::draw()
{
	cout << "Triangle base: " << this->base << " height: " << this->height << " area: " << this->getArea();
}

double Triangle::getArea()
{
	return 0.5 * this->base * this->height;
}