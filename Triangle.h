#pragma once
#include "Figure.h"

class Triangle : public Figure {
private:
    double* base;
    double* height;

public:
    Triangle(double b, double h);
    Triangle(const Triangle& other);
    ~Triangle() override;

    double CalcArea() const override;
    void showInfo() const override;
};
