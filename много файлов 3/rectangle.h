#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "quadrilateral.h"
class Rectangle : public Quadrilateral {
public:
    Rectangle(double width, double height, const std::vector<double>& angles);
    std::string getName() const override;
};
#endif 
