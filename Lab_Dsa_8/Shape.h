#pragma once

class Shape
{
public:
	Shape();
	virtual ~Shape();
	virtual void draw() = 0;
	virtual double getArea() = 0;
};
