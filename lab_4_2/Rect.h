#pragma once
#include "IFigure.h"

class Rect : public IFigure
{
private:
    double a;
    double b;

public:
    Rect(double sideA = 1.0, double sideB = 1.0);
    ~Rect() override = default;

    void SetSides(double sideA, double sideB);
    double GetA() const { return a; }
    double GetB() const { return b; }


    double perimeter() const override;
    void print() const override;
};