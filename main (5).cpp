/*
    Ejercicio 5: Área Superficial de un Cilindro 
    Planteamiento: Se necesita calcular la cantidad de material (área superficial total) requerida para 
    construir un cilindro cerrado. Este ejercicio introduce una fórmula un poco más compleja, combinando 
    suma, multiplicación y el uso de la constante Pi. 
    Fórmula matemática: El área total de un cilindro se calcula sumando el área lateral y el área de las dos 
    bases circulares:
*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    
//----variables----
    const float PI = 3.14159;
    float radio, altura, area;

//----datos de entrada----
    cout << "Ingrese el radio del cilindro: ";
    cin >> radio;
    cout << "Ingrese la altura del cilindro: ";
    cin >> altura;

//----proceso----
    area = (2 * PI * radio * altura) + ( 2 * PI * pow(radio,2));

//----datos de salida----
    cout << "Area superficial total del cilindro: " << area << endl;

    return 0;
}