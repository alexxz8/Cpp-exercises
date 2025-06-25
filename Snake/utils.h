#pragma once

#ifndef POSITION_STRUCT
#define POSITION_STRUCT

// Estructura para posiciones en el tablero
struct Position {
    int x;
    int y;

    // Constructor
    Position(int x = 0, int y = 0) : x(x), y(y) {}

    // Sobrecarga del operador "==" para comparar posiciones
    bool operator==(const Position& other) const {
        return x == other.x && y == other.y;
    }
};

#endif // POSITION_STRUCT