#pragma once
#include <string>

class Figure {
private:
    std::string* name;

public:
    Figure(std::string n);
    Figure(const Figure& other);
    virtual ~Figure();

    std::string getName() const;

    virtual double CalcArea() const = 0;
    virtual void showInfo() const = 0;
};
