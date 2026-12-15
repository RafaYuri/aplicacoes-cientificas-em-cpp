#include "complexo.h"

Complexo::Complexo() : x(0.0), y(0.0)
{
}

Complexo::Complexo(double real, double imaginario) : x(real), y(imaginario)
{
}

Complexo::Complexo(const Complexo& z) : x(z.x), y(z.y)
{
}

double Complexo::getReal() const
{
    return x;
}

double Complexo::getImaginario() const
{
    return y;
}