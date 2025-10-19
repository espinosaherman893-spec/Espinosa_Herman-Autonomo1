/*4. Escriba un programa que defina un número secreto fijo (por ejemplo, 7), 
o lo puede ingresar por teclado. 
El usuario tiene hasta 5 intentos para adivinar el número. 
Por cada intento: 
Se incrementa un contador de intentos. 
Se compara el número ingresado con el secreto: 
Si es igual: se imprime “¡Correcto! Lo lograste en X intentos” y el programa 
termina. 
o Si no: Usa un operador ternario para mostrar: 
o “Demasiado alto” si el número es mayor. 
o “Demasiado bajo” si es menor. 
o Si el usuario falla los 5 intentos, el programa muestra: “Lo siento, 
se agotaron los intentos. El número era X”. */


#include <iostream>
using namespace std;

int main() {
    int numero_secreto = 8, intento, contador = 0, max_intentos = 5;
    char elegir;

    cout << "¿Quieres ingresar el número secreto? (s/n): ";
    cin >> elegir;

    if (elegir == 's' || elegir == 'S') {
        cout << "Ingresa el número secreto: ";
        cin >> numero_secreto;
        cout << "\n¡Ahora intenta adivinarlo!\n";
    } else {
        cout << "¡Adivina el número secreto entre 1 y 100!\n";
    }

    while (contador < max_intentos) {
        cout << "Intento " << (contador + 1) << ": Ingresa tu número: ";
        cin >> intento;
        contador++;

        if (intento == numero_secreto) {
            cout << "¡Correcto! Lo lograste en " << contador << " intentos." << endl;
            return 0;
        }
        cout << ((intento > numero_secreto) ? "Demasiado alto" : "Demasiado bajo") << endl;
    }

    cout << "Lo siento, se agotaron los intentos. El número era " << numero_secreto << "." << endl;
    return 0;
}