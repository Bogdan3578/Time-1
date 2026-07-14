#ifndef RIGHT_TRIANGLE_H
#define RIGHT_TRIANGLE_H
#include "triangle.h"
class RightTriangle : public Triangle {
public:
    RightTriangle(double sideA, double sideB, double sideC, const std::vector<double>& angles);
    std::string getName() const override;
};
#endif 
