// ex3
#include<iostream>

int main() {

    std::string palabra1;
    std::string palabra2;
    std::string palabra3;

    std::cout << "Introduce la primera palabra: ";
    std::cin >> palabra1;
    
    std::cout << "Introduce la segunda palabra: ";
    std::cin >> palabra2;
    
    std::cout << "Introduce la tercera palabra: ";
    std::cin >> palabra3;

    std::cout << palabra1 << ", " << palabra2 << ", " << palabra3 << std::endl;
    
    return 0;
}
