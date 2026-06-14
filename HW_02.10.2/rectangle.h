#pragma once 
#include "quadrangel.h"

class rectangle: public quadrangle{
    private:
        bool parametr_check() override;
    public:
    void get_name() override;
    rectangle(int a, int b);
};