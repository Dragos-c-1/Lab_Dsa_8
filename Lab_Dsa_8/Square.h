#pragma once
#include "Shape.h"

class Square : public Shape
{
public:
	Square();
	Square(double side);
	~Square();
	void draw();
	double getArea();
private:
	double side;
};