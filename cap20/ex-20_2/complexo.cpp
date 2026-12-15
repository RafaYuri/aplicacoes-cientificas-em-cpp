#include "complexo.h"

Complexo::Complexo(double x, double y)
{
    this->x = x;
    this->y = y;
}

double Complexo::get_x() const
{
    return x;
}

double Complexo::get_y() const
{
    return y;
}