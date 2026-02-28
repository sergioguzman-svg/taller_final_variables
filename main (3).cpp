/*  Planteamiento: Dos personas caminan desde un punto de origen; una va hacia el norte y la otra hacia 
    el este. Queremos saber la distancia en línea recta que las separa utilizando el Teorema de Pitágoras. 
    Este ejercicio introduce la librería <cmath>. 
    Fórmula matemática: */
#include <iostream>
#include <cmath>
using namespace std;

int main() {
//----variables---
    float norte, este, distancia;
    
//----valores de entrada----
    cout << "Distancia recorrida hacia el norte: ";
    cin >> norte;
    cout << "Distancia recorrida hacia el este: ";
    cin >> este;

//----proceso----
    distancia = sqrt(pow(norte, 2) + pow(este, 2));

//----valores de entrada----
    cout << "Distancia en linea recta: " << distancia << endl;

    return 0;
}
