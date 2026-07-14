#include "shape.h"
#include <iostream>
Shape::Shape(const std::vector<double>& a) : angles(a) {}
void Shape::print() const {
    std::cout << getName() << ":\n";
    char Name = 'A';
    std::cout << "Углы: ";
    for (size_t i = 0; i < angles.size(); ++i) {
        if (i > 0) std::cout << " ";
        std::cout << Name << "=" << angles[i];
        Name++;
    }
    std::cout << std::endl;
}
