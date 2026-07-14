#ifndef SHAPE_H
#define SHAPE_H
#include <vector>
#include <string>
class Shape {
protected:
    std::vector<double> angles;
public:
    Shape(const std::vector<double>& a);
    virtual ~Shape() = default;
    virtual void print() const;
    virtual std::string getName() const = 0;
};
#endif 