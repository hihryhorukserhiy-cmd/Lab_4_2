#pragma once
#include "IFigure.h"

class Trapezium : public IFigure
{
private:
	double baseA;
	double baseB;
	double SideC;
	double SideD;
public:
	Trapezium(double a = 4.0, double b = 8.0, double c = 3.0, double d = 3.0);
	~Trapezium() override = default;

	void SetSides(double a, double b, double c, double d);
	double perimeter() const override;
	void print() const override;
};

