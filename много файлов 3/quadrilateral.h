#ifndef QUADRILATERAL_H
#define QUADRILATERAL_H
#include "shape.h"
class Quadrilateral : public Shape {
protected:
    double a, b, c, d;
public:
    Quadrilateral(double sideA, double sideB, double sideC, double sideD, const std::vector<double>& angles);
    void print() const override;
    std::string getName() const override;
};
#endif 
