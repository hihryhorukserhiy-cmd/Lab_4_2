#pragma once
class IFigure
{
public:
	virtual ~IFigure() = default;

	virtual double perimeter() const = 0;
	virtual void print() const = 0;

};



