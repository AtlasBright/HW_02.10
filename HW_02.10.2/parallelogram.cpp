# include <iostream>
#include "parallelogram.h"

bool  parallelogram::parametr_check(){
    return quadrangle::parametr_check() && 
    side_a == side_c && side_b == side_d &&
    angle_A == angle_C && angle_B == angle_D &&
    (angle_A + angle_B == 180);
}

void  parallelogram::get_name() { 
    std::cout << "Параллелограмм:" << std::endl;
}
 parallelogram::parallelogram(int a, int b, int A, int B):quadrangle(a,b,a,b,A,B,A,B){
}
