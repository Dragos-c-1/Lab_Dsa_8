#pragma once
#include "Shape.h"

class Triangle : public Shape
{
public:
	Triangle();
	Triangle(double base, double height);
	~Triangle();
	void draw();
	double getArea();
private:
	double base;
	double height;
};
