//ex5

#include<iostream>

int main() {

    std::string frase;

    std::cout << "Introduce una frase: ";
    std::getline(std::cin, frase);

    int contador = 1; // cuenta el numero de letras

    for (int i = 0; i < frase.length(); i++) {

        if (frase[i] != ' ' && frase[i + 1] != ' ' && frase[i +1] != '\0') {
            contador++;
            
        }

    }

    std::cout << "La frase tiene " << contador << " letras" << std::endl;

    return 0;
}