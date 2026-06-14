#include <iostream>
#include <locale>
#include "fig.h"
#include "triangle.h"
#include "right_triangle.h"
#include "isosceles_triangle.h"
#include "equilateral_triangle.h"
#include "quadrangel.h"
#include "rectangle.h"
#include "square.h"
#include "parallelogram.h"
#include "rhomb.h"

void print_info(fig* ptr){
    ptr->print_all_data();
}

int main(){
    fig figur;
    print_info(&figur);
    triangle t(10, 20, 30, 50, 60, 70);
    print_info(&t);
 
    right_triangle rt(10, 20, 30, 50, 60);
    print_info(&rt);
    
    isosceles_triangle it(10, 20, 50, 60);
    print_info(&it);
   
    equilateral_triangle et(30);
    print_info(&et);

    quadrangle q(10, 20, 30, 40, 50, 60, 70, 80);
    print_info(&q);

    rectangle rect(10, 20);
    print_info(&rect);

    square sq(20);
    print_info(&sq);

    parallelogram p(20, 30, 30, 40);
    print_info(&p);

    rhomb r(30, 30, 40);
    print_info(&r);

    
}
    



    
