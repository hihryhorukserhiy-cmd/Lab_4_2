#include "Trapezium.h"
#include <iostream>
#include <cstdlib>

Trapezium::Trapezium(double a, double b, double c, double d)
	: baseA(4.0), baseB(8.0), SideC(3.0), SideD(3.0)
{
	SetSides(a, b, c, d);
}

void Trapezium::SetSides(double a, double b, double c, double d)
{
	if (a <= 0 || b <= 0 || c <= 0 || d <= 0)
	{
		std::cerr << "Помилка: сторони трапеції повинні бути додатними числами!" << std::endl;
		std::exit(1);
	}
	baseA = a;
	baseB = b;
	SideC = c;
	SideD = d;
}

double Trapezium::perimeter() const
{
	return baseA + baseB + SideC + SideD;
}

void Trapezium::print() const
{
	std::cout << "Трапеція (a = " << baseA << ", b = " << baseB
		<< ", c = " << SideC << ", d = " << SideD
		<< ") -> Периметр = " << perimeter() << std::endl;
}