#include <iostream>
#include "fig.h"

bool fig::parametr_check(){
    return side_count == 0;
};
void fig::get_name(){
    std::cout << "Фигура" << std::endl;
}
void fig::info(){
    std::cout << "Количество сторон: " << side_count << std::endl;
};
void fig::print_all_data(){
    get_name();
    if(parametr_check()== true){
        std::cout << "Правльная" << std::endl;
    }
    else{
        std::cout << "Неправильная" << std::endl;
    }
    info();
    std::cout << std::endl;
};

fig::fig(){
side_count = 0;
}
