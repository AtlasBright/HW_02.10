#pragma once
#include "triangle.h"

class right_triangle: public triangle{
    private:
        bool parametr_check() override;
    public:
        void get_name() override;
    right_triangle(int a,int b, int c, int A,int B);
};
