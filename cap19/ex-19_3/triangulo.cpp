#include "triangulo.h"
#include <cmath>

double Triangulo::calcularArea() const
{
    double p = (a + b + c) / 2.0; // semi-perímetro
    return sqrt(p * (p - a) * (p - b) * (p - c)); // fórmula de Heron
}

double Triangulo::calcularPerimetro() const
{
    return a + b + c;
}

double Triangulo::centroideX() const
{
    double lambda = ( a * a + b * b - c * c ) / ( 2 * a * b );
    return (b + a * lambda) / 3.0;
}

double Triangulo::centroideY() const
{
    double lambda = ( a * a + b * b - c * c ) / ( 2 * a * b );
    return (a * sqrt(1 - lambda * lambda)) / 3.0;
}

void Triangulo::setLados(double ladoA, double ladoB, double ladoC)
{
    a = ladoA;
    b = ladoB;
    c = ladoC;
}

double Triangulo::getLadoA() const
{
    return a;
}

double Triangulo::getLadoB() const
{
    return b;
}

double Triangulo::getLadoC() const
{
    return c;
}
