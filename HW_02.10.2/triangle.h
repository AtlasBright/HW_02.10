#pragma once
#include "fig.h"

class triangle: public fig{
    protected:
        int side_a, side_b, side_c;
        int angle_A, angle_B, angle_C;
        bool parametr_check() override;
    public:
        void get_name() override;
        void info() override;
        triangle(int a,int b, int c, int A,int B,int C);
};
