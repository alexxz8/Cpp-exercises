#pragma once


#define TABLERO_H

#include "const.h"
#include "utils.h"
#include <vector>

void inicializarTablero(char tablero[HEIGHT][WIDTH], Position& cabezaPos, std::vector<Position>& cuerpo, Position& manzanaPos);
void dibujarTablero(char tablero[HEIGHT][WIDTH], int puntuacion);
void actualizarTablero(char tablero[HEIGHT][WIDTH], const Position& cabezaPos, const std::vector<Position>& cuerpo, const Position& manzanaPos);
void generarManzana(char tablero[HEIGHT][WIDTH], Position& manzanaPos, const std::vector<Position>& cuerpo, const Position& cabezaPos);
void comprobarColisiones(char tablero[HEIGHT][WIDTH], Position& cabezaserpiente, std::vector<Position>& cuerposerpiente, bool& bGameOver);