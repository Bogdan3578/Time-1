
#include "isosceles_triangle.h"
IsoscelesTriangle::IsoscelesTriangle(double sideA, double sideB, double sideC, const std::vector<double>& angles)
    : Triangle(sideA, sideB, sideC, angles) {
}
std::string IsoscelesTriangle::getName() const {
    return "Равнобедренный треугольник";
}