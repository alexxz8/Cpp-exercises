//ex4

#include<iostream>

int main() {

    std::string frase;

    std::cout << "Introduce una frase: ";
    std::getline(std::cin, frase);

    int contador = 0; // cuenta el numero de espacios
    bool palabra = false;
    
    for (int i = 0; i < frase.length(); i++) {

        if (frase[i] != ' ') {
            palabra = true;
        }
        
        if (palabra && frase[i] == ' ') {
            contador++;
            palabra = false;
        }
    }
    
    if (palabra) {
        contador++;
    }
    
    std::cout << "La frase tiene " << contador << " palabras" << std::endl;

    return 0;
}
