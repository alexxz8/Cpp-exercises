#pragma once

#include<iostream>
#include<vector>
#include"funcionalidades.h"
using namespace std;

// lo he hecho de dimensiones fijas porque adaptarlo a la dificultad se me complicaba
const int ancho = 7;
const int alto = 6;

bool colocarFicha(vector<vector<char>>& tablero, int columna, char ficha);
bool verificarGanador(const vector<vector<char>>& tablero, char ficha, int ultimaColumna);
bool tableroLleno(const vector<vector<char>>& tablero, int cambioTurno);
void imprimirTablero(const vector<vector<char>>& tablero);
int introducirColumna(char jugadorActual);
void jugarPartida();
