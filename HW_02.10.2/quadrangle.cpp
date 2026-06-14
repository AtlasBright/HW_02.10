#include <iostream>
#include "quadrangel.h"

bool quadrangle::parametr_check(){
    return side_count == 4 && (angle_A + angle_B + angle_C + angle_D == 360);
}
void quadrangle::get_name(){
    std::cout << "Четырёхугольник:" << std::endl;
};

void quadrangle::info(){
    fig::info();
    std::cout << "Стороны: a=" << side_a << " b=" << side_b << " c=" << side_c << " d="<< side_d<<std::endl;
    std::cout << "Углы: A=" << angle_A << " B=" << angle_B << " C=" << angle_C << " D=" << angle_D<<std::endl;
}

quadrangle::quadrangle(int a,int b, int c, int d, int A,int B,int C, int D): fig(){
    side_count = 4;
    side_a = a;
    side_b = b;
    side_c = c;
    side_d = d;
    angle_A = A;
    angle_B = B;
    angle_C = C;
    angle_D = D;
}
