#include "square.h"
Square::Square(double side, const std::vector<double>& angles)
    : Rectangle(side, side, angles) {
}
std::string Square::getName() const {
    return "Квадрат";
}
