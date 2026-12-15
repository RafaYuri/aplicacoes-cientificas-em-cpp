#include "complexo.h"
#include <iostream>

Complexo::Complexo(double x, double y)
{
    this-> x = x;
    this-> y = y;
}

Complexo::Complexo(const Complexo& z)
{
    x = z.x;
    y = z.y;
}

Complexo Complexo::operator+(const Complexo& z) const
{
    return Complexo(x + z.x, y + z.y);
}

Complexo Complexo::operator+=(const Complexo& z)
{
    x += z.x;
    y += z.y;
    return *this;
}

Complexo Complexo::operator-(const Complexo& z) const
{
    return Complexo(x - z.x, y - z.y);
}

Complexo Complexo::operator-=(const Complexo& z)
{
    x -= z.x;
    y -= z.y;
    return *this;
}

