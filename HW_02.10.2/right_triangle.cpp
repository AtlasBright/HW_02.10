#include <iostream>
#include "right_triangle.h"

bool right_triangle::parametr_check(){
        return triangle::parametr_check() && angle_C == 90;
};

void right_triangle::get_name(){
    std::cout << "Прямоугольный треугольник:" << std::endl;
};

right_triangle::right_triangle(int a,int b, int c, int A,int B): triangle(a, b, c, A, B, 90){
}

