#include "complexo.h"
#include <iostream>

void Complexo::ler() 
{
    std::cout << "Digite a parte real: ";
    std::cin >> real;
    std::cout << "Digite a parte imaginária: ";
    std::cin >> imaginario;
}

void Complexo::exibir() const 
{
    if (imaginario >= 0) {
        std::cout << real << " + " << imaginario << "i" << std::endl;
    } else {
        std::cout << real << " - " << -imaginario << "i" << std::endl;
    }
}

double Complexo::getReal() const 
{
    return real;
}

double Complexo::getImaginario() const 
{
    return imaginario;
}

void Complexo::setReal(double r) 
{
    real = r;
}

void Complexo::setImaginario(double i) 
{
    imaginario = i;
}

Complexo soma(const Complexo& c1, const Complexo& c2) 
{
    Complexo resultado;
    resultado.setReal(c1.getReal() + c2.getReal());
    resultado.setImaginario(c1.getImaginario() + c2.getImaginario());
    return resultado;
}