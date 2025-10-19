/* 2. Escriba un programa que calcule el impuesto de un producto basado en 
su precio y categoría, utilizando operadores ternarios. 
1. El programa debe solicitar al usuario ingresar el precio del producto y 
su categoría, donde las categorías son: 
1 
o "Electrónica" (se aplica un 20% de impuesto). 
o "Ropa" (se aplica un 10% de impuesto). 
o "Alimentos" (se aplica un 5% de impuesto). 
2. Si el precio es mayor a 1000, se aplica un descuento del 10% sobre el 
precio original antes de calcular el impuesto. 
3. Usa operadores ternarios para: 
o Determinar el impuesto según la categoría. 
o Aplicar el descuento si el precio es mayor a 1000. 
o Calcular el precio final después de aplicar impuestos y 
descuentos. */

#include <iostream>
#include <string>
using namespace std;

int main() {
    double precio, precio_descuento, impuesto, precio_final;
    string categoria;

    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    cin.ignore();

    cout << "Ingrese la categoria (Electrónica, Ropa, Alimentos): ";
    getline(cin, categoria);

    // Descuento
    if (precio > 1000)
        precio_descuento = precio * 0.9;
    else
        precio_descuento = precio;

    // Impuesto según categoría
    if (categoria == "Electrónica")
        impuesto = precio_descuento * 0.20;
    else if (categoria == "Ropa")
        impuesto = precio_descuento * 0.10;
    else if (categoria == "Alimentos")
        impuesto = precio_descuento * 0.05;
    else
        impuesto = 0;

    precio_final = precio_descuento + impuesto;

    cout << "Precio original: $" << precio << endl;
    cout << "Precio con descuento: $" << precio_descuento << endl;
    cout << "Impuesto aplicado: $" << impuesto << endl;
    cout << "Precio final: $" << precio_final << endl;

    return 0;
}