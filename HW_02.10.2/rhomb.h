#pragma once
#include "quadrangel.h"

class rhomb: public quadrangle{
    private:
        bool parametr_check() override;
    public:
        void get_name() override;
        rhomb(int a, int A, int B);
};
