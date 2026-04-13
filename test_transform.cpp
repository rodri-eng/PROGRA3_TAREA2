//
// Created by rodri on 13/04/2026.
//

#include <iostream>
#include <vector>
#include "Core_numeric.h"

using namespace std;

int main() {
    // 1. Tipos fundamentales (double)
    vector<double> v_double{1.0, 2.0, 3.0};
    auto res_d = core_numeric::transform_reduce(v_double, [](double x) {
        return x * x; // Eleva al cuadrado
    });
    cout << "Resultado: " << res_d << "\n";

    // 2. Tipos fundamentales (int)
    vector<int> v_int{2, 3, 4};
    auto res_i = core_numeric::transform_reduce(v_int, [](int x) {
        return x + 10;
    });
    cout << "Resultado: " << res_i << "\n";


    // CASOS QUE NO COMPILAN

    /* CASO INVÁLIDO: std::string con operación matemática inválida
    vector<string> v_str{"a", "b", "c"};
    auto res_str = core_numeric::transform_reduce(v_str, [](string x) {
        return x * x;
    });

    EXPLICACIÓN DE FALLO:
    Falla al intentar compilar la expresión lambda. El tipo 'std::string' no tiene
    sobrecargado el operador '*' en C++. Además, el resultado de la función lambda
    debe cumplir con el concept 'Addable' dentro de 'transform_reduce', lo cual
    puede generar conflictos con los tipos de retorno.
    */

    return 0;
}