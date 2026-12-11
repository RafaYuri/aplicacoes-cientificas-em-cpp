#include "complexo.h"
#include <iostream>
#include <cmath>

void Complexo::setReal(double real)
{
    this->real = real;
}

double Complexo::getReal() const
{
    return real;
}

void Complexo::setImaginario(double imaginario)
{
    this->imaginario = imaginario;
}

double Complexo::getImaginario() const
{
    return imaginario;
}

Complexo Complexo::somaComplexo(const Complexo& c1, const Complexo& c2)
{
    Complexo resultado;
    resultado.setReal(c1.getReal() + c2.getReal());
    resultado.setImaginario(c1.getImaginario() + c2.getImaginario());
    return resultado;
}

Complexo Complexo::subtracaoComplexo(const Complexo& c1, const Complexo& c2)
{
    Complexo resultado;
    resultado.setReal(c1.getReal() - c2.getReal());
    resultado.setImaginario(c1.getImaginario() - c2.getImaginario());
    return resultado;
}

Complexo Complexo::multiplicacaoComplexo(const Complexo& c1, const Complexo& c2)
{
    Complexo resultado;
    resultado.setReal(c1.getReal() * c2.getReal() - c1.getImaginario() * c2.getImaginario());
    resultado.setImaginario(c1.getReal() * c2.getImaginario() + c1.getImaginario() * c2.getReal());
    return resultado;
}

Complexo Complexo::divisaoComplexo(const Complexo &c1, const Complexo &c2)
{
    Complexo resultado;
    double denominador = c2.getReal() * c2.getReal() + c2.getImaginario() * c2.getImaginario();
    if (denominador == 0)
    {
        std::cerr << "Erro: Divisão por zero." << std::endl;
        resultado.setReal(0);
        resultado.setImaginario(0);
        return resultado;
    }

    resultado.setReal((c1.getReal() * c2.getReal() + c1.getImaginario() * c2.getImaginario()) / denominador);
    resultado.setImaginario((-c1.getReal() * c2.getImaginario() + c1.getImaginario() * c2.getReal()) / denominador);
    return resultado;
}
