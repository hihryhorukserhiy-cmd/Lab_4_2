#include "Circle.h"
#include <iostream>
#include <cstdlib>

static const double PI = 3.14159265358979323846;

Circle::Circle(double r)
	: radius(1)
{
	SetRadius(r);
}


void Circle::SetRadius(double r)
{
	if (r <= 0)
	{
		std::cerr << "Помилка: радіус кола повинен бути додатнім числом!" << std::endl;
		std::exit(1);
	}
	radius = r;
}

double Circle::perimeter() const
{
	return 2.0 * PI * radius;
}

void Circle::print() const
{
	std::cout << "Коло (R = " << radius
		<< ") -> Периметр = " << perimeter() << std::endl;
}



