/* 
    Ejercicio 4: Área de un Triángulo 
    Planteamiento: Se requiere calcular el área de un triángulo a partir de su base y su altura. Este ejercicio 
    es excelente para mostrar a los estudiantes cómo manejar la división en C++ y evitar errores comunes 
    (como la división entera si usaran 1/2 en lugar de 2.0). 
    Fórmula matemática: si
*/

#include <iostream>
using namespace std;

int main() {
    
//----variables----
    float base, altura, area;

//----datos de entrada----
    cout << "Ingrese la base del triangulo: ";
    cin >> base;
    cout << "Ingrese la altura del triangulo: ";
    cin >> altura;

//----proceso----
    area = (base * altura) / 2.0;

//----datos de salida----
    cout << "Area del triangulo: " << area << endl;

    return 0;
}
