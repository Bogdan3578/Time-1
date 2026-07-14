#ifndef PARALLELOGRAM_H
#define PARALLELOGRAM_H
#include "quadrilateral.h"
class Parallelogram : public Quadrilateral {
public:
    Parallelogram(double sideA, double sideB, const std::vector<double>& angles);
    std::string getName() const override;
};
#endif 
