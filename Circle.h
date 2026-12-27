#pragma once
#include "Figure.h"

class Circle : public Figure {
private:
    double* radius;

public:
    Circle(double r);
    Circle(const Circle& other);
    ~Circle() override;

    double CalcArea() const override;
    void showInfo() const override;
};
