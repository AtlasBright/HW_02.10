#pragma once
#include "triangle.h"

class equilateral_triangle: public triangle{
    private:
        bool parametr_check() override;
    public:
        void get_name() override;
        equilateral_triangle(int a);
};

