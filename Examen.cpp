#include<iostream>
#include<string>

int main() {

    std::string palabras[] = {"examen", "programacion", "ciberseguridad"};
    bool usado[] = {false, false, false};

    char letra;
    int errores = 0;
    
    srand(time(NULL));

    for (int rondas = 0; rondas < 3; rondas++) { // repite el codigo que haya dentro por cada ronda

        int palabra_actual = rand() %3;
        
        while (usado[palabra_actual]) { // palabra_actual == true si el valor es 1 o 2 y es false si = 0
            palabra_actual = rand() %3; // le da un valor aleatorio a palabra_actual hasta que ya no este en el estado "usado"
        }
        
        usado[palabra_actual] = true; // marcamos la palabra como usada
        
        std::string underscores = palabras[palabra_actual]; // igualamos underscores a palabra_actual
        for (int i = 0; i < underscores.size(); i++) { // recorre palabra_actual
            underscores[i] = '_'; // y la va llenando con '_'
        }

        int intentos = palabras[palabra_actual].size(); // intentos == al tamaño de la palabra
        int contador_letras = 0;

        while (intentos > 0 && contador_letras < underscores.size()) { // condicion que nos permite seguir jugando

            std::cout << "Introduce una letra: " << std::endl;
            std:: cin >> letra;
            
            letra = tolower(letra);
            bool coincidencia = false;

            for (int i = 0; i < palabras[palabra_actual].size(); i++) {

                if (letra == palabras[palabra_actual][i]) { // detectamos si la letra es correcta
                    coincidencia = true; // marcamos como coincidencia
                    if (underscores[i] == '_') { // si no se ha colocado la letra (= '_')
                        underscores[i] = letra; // la colocamos
                        contador_letras++; // sumamos letra
                    }
                }

            }
        
            if (coincidencia) { // si coincidencia == true
                std::cout << "Letra acertada. Restan " << intentos << " intentos" << std::endl;
                
            }
        
            else { // si coincidencia == false
                intentos--; // restamos un intento
                std::cout << "Letra incorrecta. Restan " << intentos << " intentos" << std::endl;
            }

            for (int i = 0; i < underscores.size(); i++) {
                std::cout << underscores[i] << ' ';
            }
           
            std::cout << std::endl;
        }   

        if (intentos == 0) { // si nos quedamos sin intentos hemos fallado la palabra por lo tanto sumamos error
            errores++;
        }

        if (errores == 2) { // cuando fallemos 2 veces se acaba y printea lo de abajo
            break;
        }

        std::cout << "¡Palabra finalizada!" << std::endl << std::endl;;

    }

    if (errores > 1) { // si fallas 2 veces pierdes
    std::cout << "¡Has perdido! Has fallado 2 de las 3 palabras" << std::endl;  
    }

    else { // si no, quiere decir que has ganado
        std::cout << "!Victoria! Has acertado " << 3 - errores " palabras" << std::cout;
    }
    
    return 0;
}

