//
// Created by rodri on 13/04/2026.
//

#ifndef TAREA2_COORDENADA_H
#define TAREA2_COORDENADA_H

#include <iostream>

using namespace std;

class Coordenada {
public:
    double x, y;
    Coordenada() : x(0), y(0) {}
    Coordenada(double coordX, double coordY) : x(coordX), y(coordY) {}

    Coordenada operator+(const Coordenada& other) const {
        return Coordenada(x + other.x, y + other.y);
    }
    Coordenada operator/(size_t n) const {
        return Coordenada(x / n, y / n);
    }
    bool operator<(const Coordenada& other) const {
        return (x * x + y * y) < (other.x * other.x + other.y * other.y);
    }
    bool operator>(const Coordenada& other) const {
        return (x * x + y * y) > (other.x * other.x + other.y * other.y);
    }
};


#endif //TAREA2_COORDENADA_H