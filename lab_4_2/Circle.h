#pragma once
#include "IFigure.h"

class Circle : public IFigure
{
private:
	double radius;
public:
	Circle(double r = 1.0);
	~Circle() override = default;

	void SetRadius(double r);
	double GetRadius() const { return radius; }

	double perimeter() const override;
	void print() const override;
};

