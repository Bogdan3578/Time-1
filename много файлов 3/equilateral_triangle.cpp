#include "equilateral_triangle.h"
EquilateralTriangle::EquilateralTriangle(double side, const std::vector<double>& angles)
    : Triangle(side, side, side, angles) {
} 
std::string EquilateralTriangle::getName() const {
    return "Равносторонний треугольник";
}