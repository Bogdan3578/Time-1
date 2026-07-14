#include "right_triangle.h"
RightTriangle::RightTriangle(double sideA, double sideB, double sideC, const std::vector<double>& angles)
    : Triangle(sideA, sideB, sideC, angles) {
}
std::string RightTriangle::getName() const {
    return "Прямоугольный треугольник";
}
