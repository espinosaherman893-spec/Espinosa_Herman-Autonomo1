 /* 1. Escriba un programa que determine si una persona es apta para una 
oferta de empleo, basada en sus años de experiencia y nivel educativo. 
1. El programa debe solicitar al usuario ingresar los años de experiencia 
y el nivel educativo (Primaria, Secundaria, Universitaria). 
2. Usa operadores ternarios para: 
o Si tiene al menos 5 años de experiencia y un nivel universitario, se 
aprueba la oferta. 
o Si tiene entre 3 y 5 años de experiencia y un nivel secundario, se 
aprueba la oferta. 
o Si tiene menos de 3 años de experiencia, no se aprueba la oferta.*/


#include <iostream>
#include <string>
using namespace std;

int main() {
    int experiencia;
    string nivel;

    cout << "Ingrese los años de experiencia: ";
    cin >> experiencia;
    cin.ignore(1000, '\n'); // para que enter no intervenga

    cout << "Ingrese el nivel educativo (Primaria, Secundaria, Universitaria): ";
    getline(cin, nivel);

    // Operador ternario anidado para decidir si se aprueba la oferta
    string resultado =
        (experiencia >= 5 && nivel == "Universitaria") ? "Oferta aprobada." :
        (experiencia >= 3 && experiencia < 5 && nivel == "Secundaria") ? "Oferta aprobada." :
        (experiencia < 3) ? "Oferta no aprobada." :
        "No cumple con los requisitos.";

    cout << resultado << endl;

    return 0;
}

