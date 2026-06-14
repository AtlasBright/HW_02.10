#pragma once
#include "triangle.h"

class isosceles_triangle: public triangle{
    private:
        bool parametr_check() override;
    public:
        void get_name() override;
        isosceles_triangle(int a, int b, int A, int B);
};