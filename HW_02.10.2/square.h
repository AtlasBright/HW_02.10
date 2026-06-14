#pragma once
#include "quadrangel.h"

class square: public quadrangle{
    private:
        bool parametr_check() override;
    public:
     void get_name() override;
        square(int a);
        
};
