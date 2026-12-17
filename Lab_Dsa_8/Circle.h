#pragma once
#include "Shape.h"

class Circle : public Shape
{
public:
	Circle();
	Circle(double radius);
	~Circle();
	void draw();
	double getArea();
private:
	double radius;
};