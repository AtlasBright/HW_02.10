#include <iostream>
#include "isosceles_triangle.h"

bool isosceles_triangle::parametr_check(){
    return triangle::parametr_check() && side_a == side_c && angle_A == angle_C;
}
void isosceles_triangle::get_name(){
    std::cout << "Равнобедренный треугольник:" << std::endl;
}
isosceles_triangle::isosceles_triangle(int a, int b, int A, int B ): triangle (a, b, a, A, B, A){
}
