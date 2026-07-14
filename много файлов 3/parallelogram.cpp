#include "parallelogram.h"
Parallelogram::Parallelogram(double sideA, double sideB, const std::vector<double>& angles)
    : Quadrilateral(sideA, sideB, sideA, sideB, angles) {
}
std::string Parallelogram::getName() const {
    return "Параллелограмм";
}
