#pragma once
#include "fig.h"

class quadrangle: public fig{
    protected:
    int side_a, side_b, side_c, side_d;
    int angle_A, angle_B, angle_C, angle_D;
    bool parametr_check() override;
    public:
        void get_name() override;
        void info() override;
           
        quadrangle(int a,int b, int c, int d, int A,int B,int C, int D);

};