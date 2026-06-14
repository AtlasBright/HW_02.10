#include <iostream>
#include "rectangle.h"



bool rectangle::parametr_check(){
    return quadrangle::parametr_check() && 
        side_a == side_c && side_b == side_d &&
        angle_A == 90 && angle_B == 90 && angle_C == 90 && angle_D == 90;
}

void rectangle::get_name(){
    std::cout << "Прямоугольник:" << std::endl;
}

rectangle::rectangle(int a, int b): quadrangle(a,b,a,b,90,90,90,90){}
