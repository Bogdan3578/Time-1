#ifndef ISOSCELES_TRIANGLE_H
#define ISOSCELES_TRIANGLE_H
#include "triangle.h"
class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(double sideA, double sideB, double sideC, const std::vector<double>& angles);
    std::string getName() const override;
};
#endif