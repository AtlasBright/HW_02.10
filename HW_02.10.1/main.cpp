#include <iostream>
#include <string>

int main(){
    std::string user_name;
    std::cout << "Введите имя: ";
    std::cin >> user_name;
    std::cout << "Здравствуйте, " << user_name << "!";
    
    return 0;
}