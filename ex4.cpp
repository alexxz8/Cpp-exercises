//ex4

#include<iostream>

int main(){

    std::string frase;

    std::cout << "Introduce una frase: ";
    std::getline(std::cin, frase);

    int contador = 1; // cuenta el numero de espacios

    for (int i = 0; i < frase.length(); i++) {

        if (frase[i] == ' ' && frase[i + 1] != ' ' && frase[i +1] != '\0') {
            contador++;
            if (frase[i] == ' ' && frase[i + 1] != ' ') {
            contador-1;
            }
        }

    }

    std::cout << "La frase tiene " << contador << " palabras" << std::endl;

    return 0;
}