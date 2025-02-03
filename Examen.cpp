#include<iostream>
#include<string>

int main() {

    std::string palabras[] = {"examen", "programacion", "ciberseguridad"};
    bool usado[] = {false, false, false};

    char letra;
    int errores = 0;
    
    srand(time(NULL));

    for (int rondas = 0; rondas < 3; rondas++) {

        int palabra_actual = rand() %3;
        
        while (usado[palabra_actual]){
            palabra_actual = rand() %3;
        }
        
        usado[palabra_actual] = true;
        
        std::string underscores = palabras[palabra_actual];
        for (int i = 0; i < underscores.size(); i++) {
            underscores[i] = '_';
        }

        int intentos = palabras[palabra_actual].size();
        int contador_letras = 0;

        while (intentos > 0 && contador_letras < underscores.size()) {

            std::cout << "Introduce una letra: " << std::endl;
            std:: cin >> letra;
            
            letra = tolower(letra);
            bool coincidencia = false;

            for (int i = 0; i < palabras[palabra_actual].size(); i++) {

                if (letra == palabras[palabra_actual][i]) { // detectamos si la letra es correcta
                    coincidencia = true;
                    if (underscores[i] == '_') {
                        underscores[i] = letra;
                        contador_letras++;
                    }
                }

            }
        
            if (coincidencia) {
                std::cout << "Letra acertada. Restan " << intentos << " intentos" << std::endl;
                
            }
        
            else {
                intentos--;
                std::cout << "Letra incorrecta. Restan " << intentos << " intentos" << std::endl;
            }

            for (int i = 0; i < underscores.size(); i++) {
                std::cout << underscores[i] << ' ';
            }
           
            std::cout << std::endl;
        }   

        if (intentos == 0) {
            errores++;
        }

        if (errores == 2) {
            break;
        }

        std::cout << "¡Palabra finalizada!" << std::endl << std::endl;;

    }

    if (errores > 1) {
    std::cout << "¡Has perdido! Has fallado 2 de las 3 palabras" << std::endl;  
    }

    else {
        std::cout << "!Victoria! Has acertado " << 3 - errores " palabras" << std::cout;
    }
    
    return 0;
}

