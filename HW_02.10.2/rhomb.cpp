#include <iostream>
#include "rhomb.h"


bool rhomb::parametr_check(){
    return quadrangle::parametr_check() && 
    side_a == side_b && side_b == side_c && side_c == side_d &&
    angle_A == angle_C && angle_B == angle_D &&
    (angle_A + angle_B == 180);
}

void rhomb::get_name(){
    std::cout << "Ромб:" << std::endl;  
}
rhomb::rhomb(int a, int A, int B):quadrangle(a,a,a,a,A,B,A,B){
}
