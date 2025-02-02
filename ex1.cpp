
// ex1
#include<iostream>
#include<string>

int main() {

    std::string palabra;

    std::cout << "Escribe una palabra: ";
    std::cin >> palabra;


    if (palabra[0] >= 65 && palabra[0] <= 90) {
        std::cout << "Empieza por mayuscula" << std::endl;
    }

    else {
        std::cout << "Empieza por minuscula" << std::endl;
    }

    return 0;
}

