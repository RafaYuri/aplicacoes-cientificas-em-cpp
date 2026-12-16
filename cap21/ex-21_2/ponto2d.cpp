#include "ponto2d.h"
#include <cmath>
#include <iostream>


void Ponto2D::setX(double x)
{
    this->x = x;
}

void Ponto2D::setY(double y)
{
    this->y = y;
}

double Ponto2D::getX() const
{
    return x;
}

double Ponto2D::getY() const
{
    return y;
}

double Ponto2D::distancia(const Ponto2D& p) const
{
    return sqrt(pow(x - p.x, 2) + pow(y - p.y, 2));
}

void Ponto2D::exibir()
{
    std::cout << "(" << x << ", " << y << ")" << std::endl;
}