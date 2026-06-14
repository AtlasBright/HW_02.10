#include <iostream>
#include "triangle.h"



bool triangle::parametr_check() {
            return side_count == 3 && (angle_A + angle_B + angle_C == 180);
};

void triangle::get_name() {
    std::cout << "Треугольнк:" << std::endl;
};

void triangle::info() {
    fig::info();
    std::cout << "Стороны: a=" << side_a << " b=" << side_b << " c=" << side_c <<std::endl;
    std::cout << "Углы: A=" << angle_A << " B=" << angle_B << " C=" << angle_C <<std::endl;
}

triangle::triangle(int a,int b, int c, int A,int B,int C) : fig() { 
    side_count = 3;
    side_a = a;
    side_b = b;
    side_c = c;
    angle_A = A;
    angle_B = B;
    angle_C = C;
};
