
#include<iostream>
#include<vector>
#include"funcionalidades.h"
using namespace std;


int main() {

    bool continuar = true;
    int dificultad = 0;
    while (continuar) {
        jugarPartida();
        std:: cout << "¿Quieres volver a jugar? (y/n)" << std::endl;
        char c; std::cin >> c;
        continuar = (c == 'y') ? true : false;
    }
}