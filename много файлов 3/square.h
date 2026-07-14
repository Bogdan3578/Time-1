#ifndef SQUARE_H
#define SQUARE_H
#include "rectangle.h" 
class Square : public Rectangle {
public:
    Square(double side, const std::vector<double>& angles);
    std::string getName() const override;
};
#endif 
