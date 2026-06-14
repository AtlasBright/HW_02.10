#include <iostream>
#include "square.h"


bool square::parametr_check(){
    return quadrangle::parametr_check() && 
    side_a == side_b && side_b == side_c && side_c == side_d &&
    angle_A == 90 && angle_B == 90 && angle_C == 90 && angle_D == 90;
}

void square::get_name(){  
    std::cout << "Квадрат:" << std::endl;
}
square::square(int a): quadrangle(a,a,a,a,90,90,90,90){}
        
