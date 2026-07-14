#include <iostream>
#include <vector>

// Подключаем все наши классы
#include "shape.h"
#include "triangle.h"
#include "right_triangle.h"
#include "isosceles_triangle.h"
#include "equilateral_triangle.h"
#include "quadrilateral.h"
#include "rectangle.h"
#include "square.h"
#include "parallelogram.h"

int main() {
    {
        Triangle t(10, 20, 30, { 50, 60, 70 });
        t.print();
        std::cout << std::endl;
    }
    {
        RightTriangle rt(10, 20, 30, { 50, 60, 90 });
        rt.print();
        std::cout << std::endl;
    }
    {
        IsoscelesTriangle it(10, 20, 10, { 50, 60, 50 });
        it.print();
        std::cout << std::endl;
    }
    {
        EquilateralTriangle et(30, { 60, 60, 60 });
        et.print();
        std::cout << std::endl;
    }
    {
        Quadrilateral q(10, 20, 30, 40, { 50, 60, 70, 80 });
        q.print();
        std::cout << std::endl;
    }
    {
        Rectangle r(10, 20, { 90, 90, 90, 90 });
        r.print();
        std::cout << std::endl;
    }
    {
        Square s(20, { 90, 90, 90, 90 });
        s.print();
        std::cout << std::endl;
    }
    {
        Parallelogram p(20, 30, { 30, 40, 30, 40 });
        p.print();
        std::cout << std::endl;
    }
    return 0;
}
