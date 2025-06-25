#include "tablero.h"
#include <cstdlib>
#include <ctime>

void inicializarTablero(char tablero[HEIGHT][WIDTH], Position& cabezaPos, std::vector<Position>& cuerpo, Position& manzanaPos) {
    std::srand(std::time(nullptr));

    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            tablero[i][j] = ' ';
        }
    }

    cabezaPos = Position(WIDTH / 2, HEIGHT / 2);
    tablero[cabezaPos.y][cabezaPos.x] = CABEZA_SERPIENTE;

    cuerpo.clear();
    generarManzana(tablero, manzanaPos, cuerpo, cabezaPos);
}

void dibujarTablero(char tablero[HEIGHT][WIDTH], int puntuacion) { // dibuja el tablero con los caracteres establecidos
    
    std::cout << "  _________              __           " << std::endl;
    std::cout << " /   _____/ ____ _____  |  | __ ____  " << std::endl;
    std::cout << " \\_____  \\ /    \\\\__  \\ |  |/ // __ \\ " << std::endl;
    std::cout << " /        \\   |  \\/ __ \\|    <\\  ___/ " << std::endl;
    std::cout << "/_______  /___|  (____  /__|_ \\___  >" << std::endl;
    std::cout << "        \\/     \\/     \\/     \\/    \\/ " << std::endl;


    std::cout << "Puntuacion: " << puntuacion << std::endl;

    for (int i = 0; i < WIDTH + 2; i++) { 
        std::cout << LIMITE_HORIZONTAL;
    }
    std::cout << std::endl;

    for (int i = 0; i < HEIGHT; i++) {
        std::cout << LIMITE_VERTICAL;
        for (int j = 0; j < WIDTH; j++) {
            std::cout << tablero[i][j];
        }
        std::cout << LIMITE_VERTICAL << std::endl;
    }

    for (int i = 0; i < WIDTH + 2; i++) {
        std::cout << LIMITE_HORIZONTAL;
    }
    std::cout << std::endl;
}

void actualizarTablero(char tablero[HEIGHT][WIDTH], const Position& cabezaPos, const std::vector<Position>& cuerpo, const Position& manzanaPos) {
    for (int i = 0; i < HEIGHT; i++) { // asigna espacios
        for (int j = 0; j < WIDTH; j++) {
            tablero[i][j] = ' ';
        }
    }
   
    tablero[manzanaPos.y][manzanaPos.x] = MANZANA; // coloca la manzana

    for (int i = 0; i < cuerpo.size(); i++) { // ubica el cuerpo
        tablero[cuerpo[i].y][cuerpo[i].x] = CUERPO_SERPIENTE;
    }

    tablero[cabezaPos.y][cabezaPos.x] = CABEZA_SERPIENTE; // ubica la cabeza
}

void generarManzana(char tablero[HEIGHT][WIDTH], Position& manzanaPos, const std::vector<Position>& cuerpo, const Position& cabezaPos) {
    bool posicionValida = false;

    while (!posicionValida) {
        manzanaPos.x = std::rand() % WIDTH;
        manzanaPos.y = std::rand() % HEIGHT;

        posicionValida = true;

        if (manzanaPos == cabezaPos) { // evita que la manzana salga en la cabeza
            posicionValida = false;
        }

        for (int i = 0; i < cuerpo.size() && posicionValida; i++) { // evita que la manzana salga en el cuerpo
            
            if (manzanaPos == cuerpo[i]) {
                posicionValida = false;
            }
        }
    }

    tablero[manzanaPos.y][manzanaPos.x] = MANZANA;
}

void comprobarColisiones(char tablero[HEIGHT][WIDTH], Position& cabezaSerpiente, std::vector<Position>& cuerpoSerpiente, bool& bGameOver) {
    // Comprobar colisiones
    // Con los bordes
    if (cabezaSerpiente.x < 0 || cabezaSerpiente.x >= WIDTH || cabezaSerpiente.y < 0 || cabezaSerpiente.y >= HEIGHT) {
        bGameOver = true;
    }

    // Con el propio cuerpo
    for (size_t i = 0; i < cuerpoSerpiente.size(); i++) {
        if (cabezaSerpiente.x == cuerpoSerpiente[i].x && cabezaSerpiente.y == cuerpoSerpiente[i].y) {
            bGameOver = true;
            break;
        }
    }
} 