#include "RightTriangle.h"
#include <iostream>
#include <cstdlib>
#include <cmath>

RightTriangle::RightTriangle(double a, double b)
	: cathetusA(3.0), cathetusB(4.0)
{
	SetCatheti(a, b);
}

void RightTriangle::SetCatheti(double a, double b)
{
	if (a <= 0 || b <= 0)
	{
		std::cerr << "Помилка: катети прямокутного трикутника повинні бути додатними числами!" << std::endl;
		std::exit(1);
	}
	cathetusA = a;
	cathetusB = b;
}

double RightTriangle::GetHypotenuse() const
{
	return std::sqrt(cathetusA * cathetusA + cathetusB * cathetusB);
}

double RightTriangle::perimeter() const
{
	return cathetusA + cathetusB + GetHypotenuse();
}

void RightTriangle::print() const
{
	std::cout << "Прямокутний трикутник (a = " << cathetusA << ", b = " << cathetusB
		<< ") -> Периметр = " << perimeter() << std::endl;
}

