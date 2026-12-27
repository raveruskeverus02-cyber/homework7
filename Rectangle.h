#pragma once
#include "Figure.h"

class Rectangle : public Figure {
private:
    double* width;
    double* height;

public:
    Rectangle(double w, double h);
    Rectangle(const Rectangle& other);
    ~Rectangle() override;

    double CalcArea() const override;
    void showInfo() const override;
};
