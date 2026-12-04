#pragma once
#include "IFigure.h"

class RightTriangle : public IFigure
{
private:
	double cathetusA;
	double cathetusB;
public:
	RightTriangle(double a = 3.0, double b = 4.0);
	~RightTriangle() override = default;

	void SetCatheti(double a, double b);
	double GetCathetusA() const { return cathetusA; }
	double GetCathetusB() const { return cathetusB; }
	double GetHypotenuse() const;
	

	double perimeter() const override;
	void print() const override;
};

