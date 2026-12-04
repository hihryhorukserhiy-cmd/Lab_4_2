#include "Rect.h"
#include <iostream>
#include <cstdlib>

Rect::Rect(double sideA, double sideB)
	: a(1.0), b(1.0)
{
	SetSides(sideA, sideB);
}

void Rect::SetSides(double sideA, double sideB)
{
	if (sideA <= 0 || sideB <= 0)
	{
		std::cerr << "Помилка: сторони прямокутника мають бути додатними!" << std::endl;
		std::exit(1);
	}
	a = sideA;
	b = sideB;
}

double Rect::perimeter() const
{
	return 2.0 * (a + b);
}

void Rect::print() const
{
	std::cout << "Прямокутник (а = " << a << ", b = " << b
			  << ") -> Периметр = " << perimeter() << std::endl;
}






