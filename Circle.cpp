#include "Circle.h"
#include <iostream>

using namespace std;

Circle::Circle(double r) : Figure("Круг") {
    cout << "Вызван конструктор Circle(...)" << endl;
    radius = new double(r > 0.0 ? r : 1.0);
}

Circle::Circle(const Circle& other) : Figure(other) {
    cout << "Вызван конструктор копирования Circle(const Circle&)" << endl;
    radius = new double(*other.radius);
}

Circle::~Circle() {
    cout << "Вызван деструктор ~Circle()" << endl;
    delete radius;
}

double Circle::CalcArea() const {
    cout << "Вызван метод Circle::CalcArea()" << endl;
    return 3.14159265 * (*radius) * (*radius);
}

void Circle::showInfo() const {
    cout << "Вызван метод Circle::showInfo()" << endl;
    cout << "Фигура: " << getName() << " | Радиус: " << *radius << " | Площадь: " << CalcArea() << endl;
}
