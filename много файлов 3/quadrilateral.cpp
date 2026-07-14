#include "quadrilateral.h"
#include <iostream>
Quadrilateral::Quadrilateral(double sideA, double sideB, double sideC, double sideD, const std::vector<double>& angs)
    : Shape(angs), a(sideA), b(sideB), c(sideC), d(sideD) {
}
std::string Quadrilateral::getName() const {
    return "Четырёхугольник";
}
void Quadrilateral::print() const {
    Shape::print();
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
}