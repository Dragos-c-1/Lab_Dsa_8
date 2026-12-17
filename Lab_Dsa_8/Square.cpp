#include "Square.h"
#include <iostream>
using namespace std;

Square::Square() : Shape(), side(0.0) {}

Square::Square(double side) : Shape(), side(side) {}

Square::~Square() {}

void Square::draw()
{
	cout << "Square side: " << this->side << " area: " << this->getArea();
}

double Square::getArea()
{
	return this->side * this->side;
}