/* 3. Escriba un programa en C++: 
• Solicite al usuario una temperatura en grados Celsius (permitir 
decimales). 
• Verifica si la temperatura es válida (debe estar entre -100 y 100). Si no 
lo es, muestra un mensaje de error. 
• Convierte la temperatura a grados Fahrenheit con la fórmula: F = C * 
9 / 5 + 32; 
• Clasifica la temperatura en Celsius usando operador ternario 
anidado: 
a. Menor a 0 °C: “Muy fría” 
b. Entre 0 °C y 15 °C: “Fría” 
c. Entre 15 °C y 30 °C: “Templada” 
d. Mayor a 30 °C: “Caliente” 
• Además, solicita una temperatura umbral de comparación, y usa 
expresiones lógicas y relacionales para determinar: 
a. ¿Es mayor que el umbral? 
b. ¿Es múltiplo de 5? o “No es múltiplo de 5”. */


#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double celsius, fahrenheit, umbral;

    cout << "Ingrese la temperatura en grados Celsius: ";
    cin >> celsius;

    // Verificar si la temperatura es válida
    if (celsius < -100 || celsius > 100) {
        cout << "Error: La temperatura debe estar entre -100 y 100 grados Celsius." << endl;
        return 0;
    }

    // Convertir a Fahrenheit
    fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    cout << "Temperatura en Fahrenheit: " << fahrenheit << "°F" << endl;

    // Clasificar la temperatura con operador ternario anidado
    string clasificacion = (celsius < 0) ? "Muy fría" :
                           (celsius < 15) ? "Fría" :
                           (celsius < 30) ? "Templada" :
                           "Caliente";
    cout << "Clasificación: " << clasificacion << endl;

    // Comparación con temperatura umbral
    cout << "Ingrese una temperatura umbral para comparar: ";
    cin >> umbral;

    cout << ((celsius > umbral) ? "Es mayor que el umbral." : "No es mayor que el umbral.") << endl;

    // ¿Es múltiplo de 5?
    cout << ((fmod(celsius, 5) == 0) ? "Es múltiplo de 5." : "No es múltiplo de 5.") << endl;

    return 0;
}