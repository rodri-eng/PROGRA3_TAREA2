//
// Created by rodri on 13/04/2026.
//

#ifndef TAREA2_VECTOR3D_H
#define TAREA2_VECTOR3D_H

#include <string>

class Vector3D {
public:
    double x, y, z;
    Vector3D() : x(0), y(0), z(0) {}
    Vector3D(double _x, double _y, double _z) : x(_x), y(_y), z(_z) {}

    Vector3D operator+(const Vector3D& other) const {
        return Vector3D(x + other.x, y + other.y, z + other.z);
    }
    Vector3D operator/(std::size_t n) const {
        return Vector3D(x / n, y / n, z / n);
    }
};

#endif //TAREA2_VECTOR3D_H