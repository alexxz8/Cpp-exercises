// ex2
#include<iostream>


int main() {

    char caracter;

    std::cout << "Introduce un caracter: ";
    std::cin >> caracter;

    if (caracter >= 65 && caracter <= 122) {
        std::cout << "Es una letra" << std::endl;
    }

    else if (caracter >= 48 && caracter <= 57) {
        std::cout << "Es un numero" << std::endl;
    }

    else {
        std::cout << "Es otro caracter" << std::endl;
    }

    return 0;
}
