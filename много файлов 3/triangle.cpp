#include "triangle.h"
#include <iostream>
Triangle::Triangle(double sideA, double sideB, double sideC, const std::vector<double>& angs)
    : Shape(angs), a(sideA), b(sideB), c(sideC) {
}
std::string Triangle::getName() const {
    return "Треугольник";
}
void Triangle::print() const {
    Shape::print(); 
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << std::endl;
}
