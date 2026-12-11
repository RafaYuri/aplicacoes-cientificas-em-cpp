#include "retangulo.h"

double Retangulo::calcularArea() const
{
    return base * altura;
}

double Retangulo::calcularPerimetro() const
{
    return 2 * (base + altura);
}

double Retangulo::centroideX() const
{
    return base / 2.0;
}

double Retangulo::centroideY() const
{
    return altura / 2.0;
}

double Retangulo::getBase() const
{
    return base;
}

void Retangulo::setBase(double base)
{
    this->base = base;
}

double Retangulo::getAltura() const
{
    return altura;
}

void Retangulo::setAltura(double altura)
{
    this->altura = altura;
}