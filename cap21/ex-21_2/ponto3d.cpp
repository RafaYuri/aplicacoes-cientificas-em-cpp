#include "ponto3d.h"
#include <cmath>
#include <iostream>

void Ponto3D::setZ(double z)
{
    this->z = z;
}

double Ponto3D::getZ() const
{
    return z;
}

double Ponto3D::distancia(const Ponto3D& p) const
{
    double dx = getX() - p.getX();
    double dy = getY() - p.getY();
    double dz = z - p.z;
    return sqrt(dx * dx + dy * dy + dz * dz);
}

void Ponto3D::exibir()
{
    std::cout << "(" << getX() << ", " << getY() << ", " << z << ")" << std::endl;
}