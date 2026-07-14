#ifndef TRIANGLE_H
#define TRIANGLE_H
#include "shape.h"
class Triangle : public Shape {
protected:
    double a, b, c;
public:
    Triangle(double sideA, double sideB, double sideC, const std::vector<double>& angles);
    void print() const override;
    std::string getName() const override;
};
#endif 
