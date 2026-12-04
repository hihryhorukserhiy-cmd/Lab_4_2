#include <iostream>
#include <Windows.h>
#include <typeinfo>
#include "IFigure.h"
#include "Rect.h"
#include "Circle.h"
#include "RightTriangle.h"
#include "Trapezium.h"


using namespace std;


void InspectFigure(const IFigure& fig)
{
    cout << "Справжній тип об'єкта (typeid(fig).name()): " << typeid(fig).name() << endl;
    fig.print();
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int COUNT = 4;
    IFigure* figures[COUNT] = {
        new Rect(5.0, 3.0),
        new Circle(4.0),
        new RightTriangle(3.0, 4.0),
        new Trapezium(4.0, 8.0, 3.0, 5.0)
    };

    cout << "=== Демонстрація інтерфейсу IFigure та RTTI ===\n\n";
    for (int i = 0; i < COUNT; ++i) {
        cout << "Елемент [" << i << "]\n";
        cout << "Тип вказівника (typeid(figures[i]).name()): " << typeid(figures[i]).name() << endl;
        InspectFigure(*figures[i]);
        cout << "Периметр: " << figures[i]->perimeter() << endl;
        cout << "----------------------------------------\n";
    }

    for (int i = 0; i < COUNT; ++i) {
        delete figures[i];
        figures[i] = nullptr;
    }

    return 0;
}