//
// Created by rodri on 13/04/2026.
//

#include <iostream>
#include <vector>
#include "Core_numeric.h"
#include "Coordenada.h"

using namespace std;

struct ElementoVacio {
    int id;
};

int main() {

    // 1. Tipos fundamentales (double)
    vector<double> v_double{1.5, 9.2, 3.14, 2.71};
    auto max_d = core_numeric::max(v_double);
    cout << "Valor maximo: " << max_d << "\n";

    // 2. Objetos de clases (Coordenada)
    vector<Coordenada> coords{{1, 2}, {10, 10}, {3, 4}};
    auto max_coord = core_numeric::max(coords);
    cout << "Valor maximo: ("
         << max_coord.x << ", " << max_coord.y << ")\n";


    //CASOS QUE NO COMPILAN

    /* CASO INVÁLIDO: Objeto sin sobrecarga de operadores
    vector<ElementoVacio> elementos{{1}, {2}};
    auto max_err = core_numeric::max(elementos);

    EXPLICACIÓN DE FALLO:
    La clase 'ElementoVacio' falla en el concept 'Comparable'.
    El compilador arrojará error porque 'ElementoVacio' no tiene sobrecargados los operadores
    '<' ni '>' que exige el concept Comparable en Core_numeric.h. Por lo tanto, no se puede
    determinar cuál elemento es el máximo.
    */

    return 0;
}