//
// Created by rodri on 13/04/2026.
//

#include <iostream>
#include <vector>
#include <string>
#include "Core_numeric.h"

using namespace std;

int main() {

    // 1. Tipos fundamentales (double)
    vector<double> v_double{1.0, 2.0, 3.0, 4.0, 5.0};
    auto var_d = core_numeric::variance(v_double);
    cout << "Resultado: " << var_d << "\n";

    // 2. Tipos fundamentales (float)
    vector<float> v_float{10.5f, 20.5f, 30.5f};
    auto var_f = core_numeric::variance(v_float);
    cout << "Resultado: " << var_f << "\n";


    //CASOS QUE NO COMPILAN

    /* CASO INVÁLIDO 1: std::string
    vector<string> v_str{"hola", "mundo", "c++"};
    auto var_str = core_numeric::variance(v_str);

    EXPLICACIÓN DE FALLO:
    El tipo 'std::string' falla en el concept 'Divisible' (y también fallaría internamente en la resta y multiplicación).
    Aunque la STL permite usar '+' con strings, el algoritmo de varianza exige que el tipo
    cumpla con 'Divisible' (operator/) para calcular el promedio. Como no se puede dividir
    un string entre un size_t, el concept rechaza la compilación inmediatamente.
    */

    return 0;
}