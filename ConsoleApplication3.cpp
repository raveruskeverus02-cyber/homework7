#include <iostream>
#include <clocale>
#include "Figure.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "Выберите фигуру для создания:" << endl;
    cout << "1 - Круг (Circle)" << endl;
    cout << "2 - Прямоугольник (Rectangle)" << endl;
    cout << "3 - Треугольник (Triangle)" << endl;
    cout << "Ваш выбор: ";

    int choice;
    cin >> choice;

    Figure* fig = nullptr;

    if (choice == 1) {
        double r;
        cout << "Введите радиус круга: ";
        cin >> r;
        fig = new Circle(r);
    }
    else if (choice == 2) {
        double w, h;
        cout << "Введите ширину прямоугольника: ";
        cin >> w;
        cout << "Введите высоту прямоугольника: ";
        cin >> h;
        fig = new Rectangle(w, h);
    }
    else if (choice == 3) {
        double b, h;
        cout << "Введите основание треугольника: ";
        cin >> b;
        cout << "Введите высоту треугольника: ";
        cin >> h;
        fig = new Triangle(b, h);
    }
    else {
        cout << "Неверный выбор!" << endl;
        return 1;
    }

    cout << "\n=== Информация о созданной фигуре ===" << endl;
    fig->showInfo();

    cout << "\n=== Удаление объекта ===" << endl;
    delete fig;

    return 0;
}
