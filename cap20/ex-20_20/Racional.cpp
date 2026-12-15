#include "Racional.h"
#include <iostream>
#include <sstream>

int Racional::MDC(int a, int b)
{
    int r = a % b;
    while (r != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }

    return a;
}

Racional::Racional(int num, int den)
{
    if (den == 0)
    {
        std::cerr << "Erro: denominador não pode ser zero." << std::endl;
        numerador = 0;
        denominador = 1;
    }

    else
    {
        int mdc = MDC(num, den);
        numerador = num / mdc;
        denominador = den / mdc;

        if (denominador < 0)
        {
            numerador = -numerador;
            denominador = -denominador;
        }
    }
}

Racional Racional::operator+(const Racional &numero) const
{
    int num = numerador * numero.denominador + numero.numerador * denominador;
    int den = denominador * numero.denominador;
    return Racional(num, den);
}

Racional Racional::operator-(const Racional &numero) const
{
    int num = numerador * numero.denominador - numero.numerador * denominador;
    int den = denominador * numero.denominador;
    return Racional(num, den);
}

Racional Racional::operator*(const Racional &numero) const
{
    int num = numerador * numero.numerador;
    int den = denominador * numero.denominador;
    return Racional(num, den);
}

Racional Racional::operator/(const Racional &numero) const
{
    if (numero.numerador == 0)
    {
        std::cerr << "Erro: divisão por zero." << std::endl;
        return Racional(0, 1);
    }

    int num = numerador * numero.denominador;
    int den = denominador * numero.numerador;
    return Racional(num, den);
}

std::string Racional::exibir() const
{
    std::stringstream ss;
    ss << numerador << "/" << denominador;
    return ss.str();    
}

std::string Racional::exibirDecimal() const
{
    std::stringstream ss;
    ss << static_cast<double>(numerador) / denominador;
    return ss.str();
}
