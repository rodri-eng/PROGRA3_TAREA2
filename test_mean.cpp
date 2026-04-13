//
// Created by rodri on 13/04/2026.
//

#include <iostream>
#include <vector>
#include "Vector3D.h"
#include "Core_numeric.h"
using namespace std;

int main() {
    vector<double> v_double{1.5, 2.5, 3.5};
    auto mean_d = core_numeric::mean(v_double);
    cout << "Resultado: " << mean_d << "\n";

    vector<size_t> v_size_t{10, 20, 30};
    auto mean_s = core_numeric::mean(v_size_t);
    cout << "resultado: " << mean_s << "\n";

    vector<Vector3D> vectores{{1, 1, 1}, {2, 2, 2}, {3, 3, 3}};
    auto mean_vec = core_numeric::mean(vectores);
    cout << "Resultado: ("
         << mean_vec.x << ", " << mean_vec.y << ", " << mean_vec.z << ")\n";


    //CASOS QUE NO COMPILAN

    /* CASO INVÁLIDO 1: int (Falla por Conversión Aritmética Usual)
    vector<int> v_int{10, 20, 30};
    auto mean_i = core_numeric::mean(v_int);

    EXPLICACIÓN DE FALLO:
    int falla en el concept 'Divisible'.
    Al dividir un 'int' entre un 'size_t', C++ convierte el 'int' a 'size_t' antes de operar.
    El resultado es 'size_t' (unsigned long long). Como el concept exige 'std::same_as<int>', falla.
    */

    /* CASO INVÁLIDO 2: char (Falla por Promoción Integral)
    vector<char> v_char{'A', 'B', 'C'};
    auto mean_c = core_numeric::mean(v_char);

    EXPLICACIÓN DE FALLO:
    char falla en el concept 'Addable'.
    Sumar dos variables de tipo char da como resultado un 'int' debido a la Promoción Integral.
    Como el concept exige 'std::same_as<char>', falla porque 'int' no es 'char'.
    */

    return 0;
}