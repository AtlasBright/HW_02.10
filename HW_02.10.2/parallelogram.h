#pragma once
#include "quadrangel.h"

class parallelogram: public quadrangle{
    private:
        bool parametr_check() override;
    public:
        void get_name() override;
        parallelogram(int a, int b, int A, int B);
};