#include <iostream>
#include <string>
#include <time.h>

int main() {
    std::string palabras[] = { "ahorcado", "hola", "villano", "queso", "termico" };
    int rondas = 3, aciertos = 0;
    srand(time(0));

    for (int ronda = 1; ronda <= rondas; ronda++) 
    {

        std::string palabra = palabras[rand() % 5];

        std::string palabraAdivinada(palabra.length(), '_');

        std::string letrasIntentadas;

        int intentosRestantes = palabra.length(); 

        while (intentosRestantes > 0 && palabraAdivinada != palabra) 
        {
            std::cout << std::endl << "Palabra: ";
            for (int i = 0; i < palabraAdivinada.length(); i++)
            {
                std::cout << palabraAdivinada[i] << " ";
            }
            std::cout << std::endl << "Intentos restantes: " << intentosRestantes;
            std::cout << "Letras intentadas: " << letrasIntentadas;

            std::string letra;
            std::cout << std::endl << "Introduce una letra: ";
            std::getline(std::cin, letra);

            if (letra[0] >= 'A' && letra[0] <= 'Z') 
            {
                letra += 32;
            }

            if (letra[0] < 'a' || letra[0] > 'z') 
            {
                std::cout << "El caracter introducido no es válido. Intenta de nuevo." << std::endl;
                continue;
            }

            bool letraRepetida = false;

            for (int i = 0; i < letrasIntentadas.length(); i++) 
            {
                if (letrasIntentadas[i] == letra[0]) 
                {
                    letraRepetida = true;
                    break;   
                }
            }

            if (letra == palabra)
            {
                palabraAdivinada = palabra;
            }
            else
            {
                if (letra.length() == 1)
                {
                    bool letraRepetida = false;

                    for (int i = 0; i < letrasIntentadas.length(); i++)
                    {
                        if (letrasIntentadas[i] == letra[0])
                        {
                            letraRepetida = true;
                            break;
                        }
                    }

                    if (letraRepetida)
                    {
                        std::cout << "Ya intentaste esta letra. Prueba con otra." << std::endl;
                        continue;
                    }
                }

                char letra1 = letra[0];

                letrasIntentadas += letra1;

                bool acierto = false;
                for (int i = 0; i < palabra.length(); i++) 
                {
                    if (palabra[i] == letra1) 
                    {
                        palabraAdivinada[i] = letra1;
                        acierto = true;
                    }
                }
                if (!acierto) 
                {
                    intentosRestantes--;
                }
                system("cls");
            }
        }

        if (palabraAdivinada == palabra) 
        {
            std::cout << "Felicidades! Has adivinado la palabra: " << palabra << std::endl;
            aciertos++;
        }
        else 
        {
            std::cout << "Has perdido! La palabra era: " << palabra << std::endl;
        }
        if (aciertos >= 2)
        {
            break;
        }
    }

    if (aciertos >= 2) 
    {
        std::cout << "Has ganado el juego!" << std::endl;
    }
    else 
    {
        std::cout << "Has perdido el juego!" << std::endl;
    }

    return 0;
}
