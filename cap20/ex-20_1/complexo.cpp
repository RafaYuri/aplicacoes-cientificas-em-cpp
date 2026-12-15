#include "complexo.h"

Complexo::Complexo() : x(0), y(0)
{
}

Complexo::Complexo(double real, double imaginario) : x(real), y(imaginario)
{
}

Complexo::Complexo(const Complexo& outro) : x(outro.getReal()), y(outro.getImaginario())
{
}

void Complexo::setReal(double real)
{
    x = real;
}

void Complexo::setImaginario(double imaginario)
{
    y = imaginario;
}

double Complexo::getReal() const
{
    return x;
}

double Complexo::getImaginario() const
{
    return y;
}

double Complexo::quadrado() const
{
    return x * x + y * y;
}