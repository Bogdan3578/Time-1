#include "rectangle.h"
Rectangle::Rectangle(double width, double height, const std::vector<double>& angles)
    : Quadrilateral(width, height, width, height, angles) {
}
std::string Rectangle::getName() const {
    return "Прямоугольник";
}
