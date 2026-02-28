/*  Planteamiento: Un depósito de agua tiene forma cilíndrica. Declara una constante para el valor de Pi 
    y variables para el radio y la altura del cilindro para calcular su volumen total. 
    Fórmula matemática: 
    V = pi.r^2.h 
*/
#include <iostream>
using namespace std;

int main() {
//----variables----
    const float PI = 3.14159;
    float radio, altura, volumen;
    
//----datos de entrada
    cout << "Ingrese el radio del cilindro: ";
    cin >> radio;
    cout << "Ingrese la altura del cilindro: ";
    cin >> altura;

//----proceso----
    volumen = PI * radio * radio * altura;

//----datos de salida----
    cout << "Volumen del cilindro: " << volumen << endl;

    return 0;
}
