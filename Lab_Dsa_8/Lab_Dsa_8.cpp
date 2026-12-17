#include <iostream>
#include <vector>
#include "Vehicle.h"
#include "Car.h"
#include "Rocket.h"
#include "Shape.h"
#include "Circle.h"
#include "Triangle.h"
#include "Square.h"
using namespace std;

int main()
{
	// --- T.9.1 ---
	vector<Vehicle*> vehicles;
	vehicles.push_back(new Car("red car"));
	vehicles.push_back(new Car("awesome car"));
	vehicles.push_back(new Rocket("NASA rocket"));

	for (Vehicle* v : vehicles) {
		v->start();
		cout << endl;
	}

	for (Vehicle* v : vehicles) {
		delete v;
	}
	vehicles.clear();

	cout << endl;

	// --- T.9.2 ---
	vector<Shape*> shapes;
	shapes.push_back(new Circle(3.0));
	shapes.push_back(new Triangle(4.0, 5.0));
	shapes.push_back(new Square(2.5));

	double totalArea = 0.0;
	for (Shape* s : shapes) {
		s->draw();
		cout << endl;
		totalArea += s->getArea();
	}

	cout << "Total area: " << totalArea << endl;

	for (Shape* s : shapes) {
		delete s;
	}
	shapes.clear();

	return 0;
}