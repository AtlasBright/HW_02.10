#include <iostream>
#include "equilateral_triangle.h"



bool equilateral_triangle::parametr_check(){
    return triangle::parametr_check() && side_a == side_b && side_b == side_c && angle_A == 60 && angle_B == 60 && angle_C == 60;
}

void equilateral_triangle::get_name(){
std::cout << "Равносторонний треугольник:" << std::endl;
}

equilateral_triangle::equilateral_triangle(int a): triangle(a, a, a, 60, 60, 60) {
}

