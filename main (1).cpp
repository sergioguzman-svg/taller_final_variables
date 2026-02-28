/*  Planteamiento: Se necesita calcular el área y el perímetro de un terreno rectangular. Se deben definir 
    variables para la base y la altura, y luego calcular los resultados. 
    Fórmulas matemáticas: 
    • Área: A = b.h 
    • Perímetro: P = 2 (b + h) 
*/
    

#include <iostream>
using namespace std;

int main() {
//----variables----
    float base, altura, area, perimetro; 
    
//----datos de entrada----
    cout << "Ingrese la base del terreno: ";
    cin >> base;
    cout << "Ingrese la altura del terreno: ";
    cin >> altura;

//----proceso----
    area = base * altura;
    perimetro = 2 * (base + altura);

//----datos de salida----
    cout << "Area: " << area << endl;
    cout << "Perimetro: " << perimetro << endl;

    return 0;
}
