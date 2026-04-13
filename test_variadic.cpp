//
// Created by rodri on 13/04/2026.
//

#include <iostream>
#include "Core_numeric.h"
#include "Coordenada.h"

using namespace std;

int main() {

    // 1. Tipos fundamentales numéricos
    auto s1 = core_numeric::sum_variadic(1, 2, 3, 4, 5);
    cout << "Resultado: " << s1 << "\n";

    auto s2 = core_numeric::mean_variadic(10.0, 20.0, 30.0);
    cout << "Resultado: " << s2 << "\n";

    // 2. Objetos de clases (Coordenada)
    auto max_coord = core_numeric::max_variadic(Coordenada(1, 2), Coordenada(10, 10), Coordenada(5, 5));
    cout << "max_variadic con Coordenada compila.\n";


    //CASOS QUE NO COMPILAN

    /* CASO INVÁLIDO: Tipos mixtos incompatibles
    auto err_variadic = core_numeric::sum_variadic(1, 2.5, 3);

    EXPLICACIÓN DE FALLO:
    El concept 'Addable' está definido como 'requires (T a, T b)', lo que asume
    que todos los parámetros son del mismo tipo exacto 'T' (por el std::same_as).
    Al pasar un 'int' y un 'double', la deducción de plantillas (template deduction)
    falla o el concept rechaza la mezcla de tipos porque la suma de un 'int' y
    un 'double' da un 'double', rompiendo la regla del 'same_as'.
    */

    return 0;
}