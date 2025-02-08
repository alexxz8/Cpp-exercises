#include<iostream>

int main() {

	const int max_filas = 10;
	const int max_columnas = 10; 

	char tablero_jugador_1[max_filas][max_columnas] = {};

	std::cout << "Tablero Jugador 1" << std::endl;

	for (int i = 0; i < max_filas; i++) {						// printeo inicial Tablero 1 | i --> recorre las filas, j --> recorre las columnas
		for (int j = 0; j < max_columnas; j++) {
			tablero_jugador_1[i][j] = '~'; // asignamos el char '~' a cada posicion del array 10 x 10
			std::cout << " " << tablero_jugador_1[i][j]; // printeamos un espacio antes de cada '~'
		}
		
		std::cout << std::endl;
	}

	std::cout << std::endl;


	char tablero_jugador_2[max_filas][max_columnas] = {};

	std::cout << "Tablero Jugador 2" << std::endl;

	for (int i = 0; i < max_filas; i++) {						// printeo inicial Tablero 2 | i --> recorre las filas, j --> recorre las columnas
		for (int j = 0; j < max_columnas; j++) {
			tablero_jugador_2[i][j] = '~'; // asignamos el char '~' a cada posicion del array 10 x 10
			std::cout << " " << tablero_jugador_2[i][j]; // printeamos un espacio antes de cada '~'
		}
		
		std::cout << std::endl;
	}

	std::cout << std::endl;

	// Proceso de colocacion de los barcos:
	
	// Mediante un for, colocamos secuencialmente el barco 3, 4, 5, y 6
	// Randomizamos una direccion en la que el barco sera construido ( 0 --> derecha, 1 --> abajo ) solo usamos 2 direcciones for the sake of simplicity
	// Randomizamos una casilla para colocar el barco (fila random, columna random) y mediante una formula sencilla, descarta esa pisicion si el barco se sale de los limites al ser construido hacia la direccion que toque
	// Antes de colocar el barco, comprovamos si la casilla esta ocupada por otro barco
	// Colocamos el barco



	srand(time(NULL)); //generamos la seed para "rand()"
	
	//////////////////////////////////////////////////////////////////////////////////////////////////////// Tablero Jugador 1

	for (int num_barco = 3; num_barco <= 6; num_barco++) { // asigna el tamaño del barco (3,4,5 o 6) segun la iteracion

		bool valida_posicion = false;

		while (!valida_posicion) { // negamos valida_posicion para forzar true en la condicion del while, de esta manera repetimos el proceso de asignacion de casilla random en caso de que esta este ya ocupada por otro barco
			valida_posicion = true;
		
			int direccion = rand() %2; // direccion en la que el barco sera construido en el tablero (0 --> derecha, 1 --> abajo)

			int columna;
			int fila;

			if (direccion == 0) { // asignamos la posicion aleatoria al barco dentro de los limites del tablero --> en el caso de direccion == 0 (derecha) disponemos de todas las filas para colocar el barco. 
								//  Sin embargo, hay que vigilar de no salirse del tablero capando las posiciones en las que el barco se saldria.
			
				fila = rand() %max_filas; // randomiza un valor entre 0-9 para la fila
				columna = rand() %(max_columnas - num_barco + 1); // randomiza un valor entre 0-9 para la columna descartando las posiciones que hacen que el barco se salga de los limites

				for (int i = 0; i < num_barco && valida_posicion; i++) { // revisa las celdas consecutivas a la colocacion del barco y verifica que no esten ocupadas
				
					if (tablero_jugador_1 [fila][columna + i] != '~') { // comprueba si la posicion esta ocupada y asigna FALSO a valida_posicion 
						valida_posicion = false;
					}
				
				}

				for (int i = 0; i < num_barco && valida_posicion; i++) { // colocamos el barco en el tablero
					tablero_jugador_1 [fila][columna + i] = num_barco + '0'; // "num_barco + '0'" convierte num_barco en char
				}
			}
		
			else { // si direccion es == 1 (hacia abajo)
				columna = rand() %max_columnas; // randomiza un valor entre 0-9 para la columna
				fila = rand() %(max_filas - num_barco + 1); // randomiza un valor entre 0-9 para la fila descartando las posiciones que hacen que el barco se salga de los limites

				for (int i = 0; i < num_barco && valida_posicion; i++) {
				
					if (tablero_jugador_1 [fila + i][columna] != '~') { // comprueba si la posicion esta ocupada y asigna FALSO a valida_posicion 
						valida_posicion = false;
					}
				
				}

				for (int i = 0; i < num_barco && valida_posicion; i++) { // colocamos el barco en el tablero
					tablero_jugador_1 [fila + i][columna] = num_barco + '0'; // "num_barco + '0'" convierte num_barco en char
				}
			}
		}	

	}
	
	//////////////////////////////////////////////////////////////////////////////////////////////////////// Tablero Jugador 2

	for (int num_barco = 3; num_barco <= 6; num_barco++) { // asigna el tamaño del barco (3,4,5 o 6) segun la iteracion

		bool valida_posicion = false;

		while (!valida_posicion) { // negamos valida_posicion para forzar true en la condicion del while, de esta manera repetimos el proceso de asignacion de casilla random en caso de que esta este ya ocupada por otro barco
			valida_posicion = true;
		

			int direccion = rand() %2; // direccion en la que el barco sera construido en el tablero (0 --> derecha, 1 --> abajo)

			int columna;
			int fila;

			if (direccion == 0) { // asignamos la posicion aleatoria al barco dentro de los limites del tablero --> en el caso de direccion == 0 (derecha) disponemos de todas las filas para colocar el barco. 
								//  Sin embargo, hay que vigilar de no salirse del tablero capando las posiciones en las que el barco se saldria.
			
				fila = rand() %max_filas; // randomiza un valor entre 0-9 para la fila
				columna = rand() %(max_columnas - num_barco + 1); //  randomiza un valor entre 0-9 para la columna descartando las posiciones que hacen que el barco se salga de los limites

				for (int i = 0; i < num_barco && valida_posicion; i++) { // revisa las celdas consecutivas a la colocacion del barco y verifica que no esten ocupadas
				
					if (tablero_jugador_2 [fila][columna + i] != '~') { // comprueba si la posicion esta ocupada y asigna FALSO a valida_posicion 
						valida_posicion = false;
					}
				
				}

				for (int i = 0; i < num_barco && valida_posicion; i++) { // colocamos el barco en el tablero
					tablero_jugador_2 [fila][columna + i] = num_barco + '0'; // "num_barco + '0'" convierte num_barco en char
				}
			}
		
			else { // si direccion es == 1 (hacia abajo)
				columna = rand() %max_columnas; // randomiza un valor entre 0-9 para la columna
				fila = rand() %(max_filas - num_barco + 1); // randomiza un valor entre 0-9 para la fila descartando las posiciones que hacen que el barco se salga de los limites

				for (int i = 0; i < num_barco && valida_posicion; i++) {
				
					if (tablero_jugador_2 [fila + i][columna] != '~') { // comprueba si la posicion esta ocupada y asigna FALSO a valida_posicion 
						valida_posicion = false;
					}
				
				}

				for (int i = 0; i < num_barco && valida_posicion; i++) { // colocamos el barco en el tablero
					tablero_jugador_2 [fila + i][columna] = num_barco + '0'; // "num_barco + '0'" convierte num_barco en char
				}
			}
		}	

	}

	////////////////////////////////////////////////////////////////////////////////////// Gameplay


	// Explicacion Gameplay:

	// Sabremos que el jugador ha ganado cuando haya colocado en el tablero rival tantas 'O' como casillas ocupadas por los barcos
	// 3 3 3 --> 3 casillas
	// 4 4 4 4 --> 4 casillas
	// 5 5 5 5 5 --> 5 casillas
	// 6 6 6 6 6 6 --> 6 casillas
	// 
	// 3 + 4 + 5 + 6 = 18 casillas por lo tanto 18 'O'. El primer jugador en colocar 18 'O' gana la partida


	std::cout << "¡Que comience el juego!" << std::endl;
	std::cout << std::endl;
	
	int contador_1 = 0; // estas variables cuentan las 'O' que han colocado cada jugador en el tablero. El primero que ponga 18 gana.
	int contador_2 = 0;

	while (contador_1 != 18 && contador_2 != 18) {

		
		std::cout << "Tablero Jugador 1" << std::endl;

		for (int i = 0; i < max_filas; i++) {	// printeamos el tablero 1 con los barcos colocados
			for (int j = 0; j < max_columnas; j++) {
				std::cout << " " << tablero_jugador_1[i][j];
			}
			
			std::cout << std::endl;
		}

		std::cout << std::endl;

		std::cout << "Tablero Jugador 2" << std::endl;

		for (int i = 0; i < max_filas; i++) { // printeamos el tablero 2 con los barcos asignados
			for (int j = 0; j < max_columnas; j++) {
				std::cout << " " << tablero_jugador_2[i][j];
			}
			
			std::cout << std::endl;
		}	

		std::cout << std::endl;

		/////////////////////////////////////////////////////////////////// Turno jugador 1

		std::cout << "Turno del jugador 1:" << std::endl;
		std::cout << std::endl;
		std::cout << "Tablero Jugador 2" << std::endl;

		for (int i = 0; i < max_filas; i++) { 		// printeamos el Tablero 1 ocultando los barcos
			for (int j = 0; j < max_columnas; j++) {
				if (tablero_jugador_2[i][j] == '3' || tablero_jugador_2[i][j] == '4' || tablero_jugador_2[i][j] == '5' || tablero_jugador_2[i][j] == '6') {
					std::cout << " ~"; // ocultamos el barco
				}
				else {
					std::cout << " " << tablero_jugador_2[i][j];
				}
			
			}
			std::cout << std::endl;
		}

		std::cout << std::endl;
		
		int fila_ataque;
		int columna_ataque;

		std::cout << "Selecciona la casilla de ataque: Fila (1-10), Columna (1-10)" << std::endl;
		
		std::cout << "Fila: ";
		std::cin >> fila_ataque;
		fila_ataque--;

		std::cout << " Columna: ";
		std::cin >> columna_ataque;
		columna_ataque--;

		/////////////////////////// Asignacion X / O
	
		if ((fila_ataque < 0 || fila_ataque > max_filas) || (columna_ataque < 0 || columna_ataque > max_columnas)) {
			std::cout << "El numero esta fuera de los limites (te quedas sin turno por curioso)" << std::endl;
		}

		else if (tablero_jugador_2[fila_ataque][columna_ataque] == '3' || tablero_jugador_2[fila_ataque][columna_ataque] == '4' || tablero_jugador_2[fila_ataque][columna_ataque] == '5' || tablero_jugador_2[fila_ataque][columna_ataque] == '6') {

			tablero_jugador_2[fila_ataque][columna_ataque] = 'O';
			contador_1++;
		}

		else {
			tablero_jugador_2[fila_ataque][columna_ataque] = 'X';
		}
		
		/////////////////////////////////////////////////////////////////////// Turno jugador 2

		std::cout << "Turno del jugador 2:" << std::endl;
		std::cout << std::endl;
		std::cout << "Tablero Jugador 1" << std::endl;

		for (int i = 0; i < max_filas; i++) { 		// printeamos el Tablero 1 ocultando los barcos
			for (int j = 0; j < max_columnas; j++) {
				if (tablero_jugador_1[i][j] == '3' || tablero_jugador_1[i][j] == '4' || tablero_jugador_1[i][j] == '5' || tablero_jugador_1[i][j] == '6') {
					std::cout << " ~"; // ocultamos el barco
				}
				else {
					std::cout << " " << tablero_jugador_1[i][j];
				}
			
			}
			std::cout << std::endl;
		}
		
		std::cout << "Selecciona la casilla de ataque: Fila (1-10), Columna (1-10)" << std::endl;

		std::cout << "Fila: ";
		std::cin >> fila_ataque;
		fila_ataque--;

		std::cout << " Columna: ";
		std::cin >> columna_ataque;
		columna_ataque--;

		/////////////////////////// Asignacion X / O
	
		if ((fila_ataque < 0 || fila_ataque > max_filas) || (columna_ataque < 0 || columna_ataque > max_columnas)) {
			std::cout << "El numero esta fuera de los limites (te quedas sin turno por curioso)" << std::endl;
		}

		else if (tablero_jugador_1[fila_ataque][columna_ataque] == '3' || tablero_jugador_1[fila_ataque][columna_ataque] == '4' || tablero_jugador_1[fila_ataque][columna_ataque] == '5' || tablero_jugador_1[fila_ataque][columna_ataque] == '6') {

			tablero_jugador_1[fila_ataque][columna_ataque] = 'O';
			contador_2++;
		}

		else {
			tablero_jugador_1[fila_ataque][columna_ataque] = 'X';
		}
	}
	
	////////////////////////////////////////////////// Condicion de victoria

	if (contador_1 == 18) {
		std::cout << "¡Victoria! El jugador 1 ha ganado" << std::endl;
	}

	else {
		std::cout << "¡Victoria! El jugador 2 ha ganado" << std::endl;
	}

	std::cout << std::endl;
	
	/////////////////////////////////////////// Estado de los tableros

	std::cout << "Estado de los tableros:" << std::endl;
	std::cout << std::endl;

	std::cout << "Tablero Jugador 1" << std::endl;

	for (int i = 0; i < max_filas; i++) {						// printeo final Tablero 1 | i --> recorre las filas, j --> recorre las columnas
		for (int j = 0; j < max_columnas; j++) {
			std::cout << " " << tablero_jugador_1[i][j]; // printeamos un espacio antes de cada '~'
		}
		
		std::cout << std::endl;
	}

	std::cout << std::endl;

	std::cout << "Tablero Jugador 2" << std::endl;

	for (int i = 0; i < max_filas; i++) {						// printeo final Tablero 2 | i --> recorre las filas, j --> recorre las columnas
		for (int j = 0; j < max_columnas; j++) {
			std::cout << " " << tablero_jugador_2[i][j]; // printeamos un espacio antes de cada '~'
		}
		
		std::cout << std::endl;
	}



	return 0;

}
