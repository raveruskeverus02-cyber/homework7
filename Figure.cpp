#include "Figure.h"
#include <iostream>

using namespace std;

Figure::Figure(string n) {
    cout << "Вызван конструктор Figure(...)" << endl;
    name = new string(n);
}

Figure::Figure(const Figure& other) {
    cout << "Вызван конструктор копирования Figure(const Figure&)" << endl;
    name = new string(*other.name);
}

Figure::~Figure() {
    cout << "Вызван деструктор ~Figure() для фигуры: " << *name << endl;
    delete name;
}

string Figure::getName() const {
    cout << "Вызван метод Figure::getName()" << endl;
    return *name;
}
