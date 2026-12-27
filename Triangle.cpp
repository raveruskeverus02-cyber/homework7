#include "Triangle.h"
#include <iostream>

using namespace std;

Triangle::Triangle(double b, double h) : Figure("Треугольник") {
    cout << "Вызван конструктор Triangle(...)" << endl;
    base = new double(b > 0.0 ? b : 1.0);
    height = new double(h > 0.0 ? h : 1.0);
}

Triangle::Triangle(const Triangle& other) : Figure(other) {
    cout << "Вызван конструктор копирования Triangle(const Triangle&)" << endl;
    base = new double(*other.base);
    height = new double(*other.height);
}

Triangle::~Triangle() {
    cout << "Вызван деструктор ~Triangle()" << endl;
    delete base;
    delete height;
}

double Triangle::CalcArea() const {
    cout << "Вызван метод Triangle::CalcArea()" << endl;
    return 0.5 * (*base) * (*height);
}

void Triangle::showInfo() const {
    cout << "Вызван метод Triangle::showInfo()" << endl;
    cout << "Фигура: " << getName() << " | Основание: " << *base << " | Высота: " << *height << " | Площадь: " << CalcArea() << endl;
}
