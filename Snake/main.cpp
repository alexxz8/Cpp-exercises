#include <iostream>
#include <thread>
#include <chrono>
#include <vector>
#include "keyboard.h"
#include "const.h"
#include "tablero.h"
#include "utils.h"

int main() {
    char tablero[HEIGHT][WIDTH];
    Position cabezaSerpiente;
    std::vector<Position> cuerpoSerpiente;
    Position manzanaPos;

    int puntuacion = 0;
    bool bGameOver = false;

    enum Direccion { ARRIBA, ABAJO, IZQUIERDA, DERECHA };

    // inicializar tablero
    inicializarTablero(tablero, cabezaSerpiente, cuerpoSerpiente, manzanaPos);

    actualizarTablero(tablero, cabezaSerpiente, cuerpoSerpiente, manzanaPos);
    dibujarTablero(tablero, puntuacion);

    // espera un primer input
    while (!IsWPressed() && !IsSPressed() && !IsAPressed() && !IsDPressed()){
        std::this_thread::sleep_for(std::chrono::milliseconds(FRAME_RATE));
    }
    system("cls");

    Direccion direccionActual = DERECHA;

    if (IsWPressed()) direccionActual = ARRIBA;
    else if (IsSPressed()) direccionActual = ARRIBA;
    else if (IsAPressed()) direccionActual = ARRIBA;
    else if (IsDPressed()) direccionActual = ARRIBA;

    // Bucle principal del juego
    while (!bGameOver) {
        puntuacion++;
        
        // evita direcciones prohibidas
        if (IsWPressed() && direccionActual != ABAJO) {
            direccionActual = ARRIBA;
        }
        else if (IsSPressed() && direccionActual != ARRIBA) {
            direccionActual = ABAJO;
        }

        else if (IsAPressed() && direccionActual != DERECHA) {
            direccionActual = IZQUIERDA;
        }
        else if (IsDPressed() && direccionActual != IZQUIERDA) {
            direccionActual = DERECHA;
        }

        Position cabezaSerpienteAnterior = cabezaSerpiente;

        // Mover cabeza según direccioadddn
        switch (direccionActual) {
        case ARRIBA:    cabezaSerpiente.y--; break;
        case ABAJO:     cabezaSerpiente.y++; break;
        case IZQUIERDA: cabezaSerpiente.x--; break;
        case DERECHA:   cabezaSerpiente.x++; break;
        }
        
        // Comprobar si ha comido manzana
        if (cabezaSerpiente == manzanaPos) {
            // añadir puntos por comer manzana
            puntuacion += 15;

            // generar nueva manzana
            generarManzana(tablero, manzanaPos, cuerpoSerpiente, cabezaSerpiente);

            // añadir nuevo segmento al cuerpo
            cuerpoSerpiente.push_back(cabezaSerpienteAnterior);
   
        }
        else {
            // mover el cuerpo normalmente
            if (!cuerpoSerpiente.empty()) {
                cuerpoSerpiente.pop_back();
                cuerpoSerpiente.insert(cuerpoSerpiente.begin(), cabezaSerpienteAnterior);
            }
        }

        comprobarColisiones(tablero, cabezaSerpiente, cuerpoSerpiente, bGameOver);
        
        // actualizar y dibujar
        actualizarTablero(tablero, cabezaSerpiente, cuerpoSerpiente, manzanaPos);
        dibujarTablero(tablero, puntuacion);

        std::this_thread::sleep_for(std::chrono::milliseconds(FRAME_RATE));
        system("cls");
    }

    std::cout << "GAME OVER! Puntuacion final: " << puntuacion << std::endl;
    return 0;
}
