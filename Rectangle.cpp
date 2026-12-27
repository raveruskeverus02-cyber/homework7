#include "Rectangle.h"
#include <iostream>

using namespace std;

Rectangle::Rectangle(double w, double h) : Figure("Прямоугольник") {
    cout << "Вызван конструктор Rectangle(...)" << endl;
    width = new double(w > 0.0 ? w : 1.0);
    height = new double(h > 0.0 ? h : 1.0);
}

Rectangle::Rectangle(const Rectangle& other) : Figure(other) {
    cout << "Вызван конструктор копирования Rectangle(const Rectangle&)" << endl;
    width = new double(*other.width);
    height = new double(*other.height);
}

Rectangle::~Rectangle() {
    cout << "Вызван деструктор ~Rectangle()" << endl;
    delete width;
    delete height;
}

double Rectangle::CalcArea() const {
    cout << "Вызван метод Rectangle::CalcArea()" << endl;
    return (*width) * (*height);
}

void Rectangle::showInfo() const {
    cout << "Вызван метод Rectangle::showInfo()" << endl;
    cout << "Фигура: " << getName() << " | Ширина: " << *width << " | Высота: " << *height << " | Площадь: " << CalcArea() << endl;
}
