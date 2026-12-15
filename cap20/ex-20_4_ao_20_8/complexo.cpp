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

Complexo Complexo::operator*(const Complexo& z) const
{
    Complexo produto;
    produto.x = x * z.x - y * z.y;
    produto.y = x * z.y + y * z.x;
    return produto;
}

Complexo Complexo::operator*=(const Complexo& z)
{
    double prodX = x * z.x - y * z.y;
    double prodY = x * z.y + y * z.x;
    x = prodX;
    y = prodY;
    return *this;
}

Complexo Complexo::operator/(const Complexo& z) const
{
    double denominador = z.x * z.x + z.y * z.y;

    if (denominador == 0.0)
    {
        std::cerr << "Erro: Divisão por zero." << std::endl;
        return Complexo(0.0, 0.0);
    }

    Complexo quociente;
    quociente.x = (x * z.x + y * z.y) / denominador;
    quociente.y = (-x * z.y + y * z.x) / denominador;
    return quociente;
}

Complexo Complexo::operator/=(const Complexo& z)
{
    double denominador = z.x * z.x + z.y * z.y;

    if (denominador == 0.0)
    {
        std::cerr << "Erro: Divisão por zero." << std::endl;
        x = 0.0;
        y = 0.0;
        return *this;
    }

    double quocienteX = (x * z.x + y * z.y) / denominador;
    double quocienteY = (-x * z.y + y * z.x) / denominador;
    x = quocienteX;
    y = quocienteY;
    return *this;
}

Complexo& Complexo::operator=(const Complexo& z)
{
    if (this != &z)
    {
        x = z.x;
        y = z.y;
    }
    return *this;
}

void Complexo::setX(double x)
{
    this->x = x;
}

void Complexo::setY(double y)
{
    this->y = y;
}

double Complexo::getX() const
{
    return x;
}

double Complexo::getY() const
{
    return y;
}
