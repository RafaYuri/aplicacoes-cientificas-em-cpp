#include "contaEspecial.h"
#include <iostream>
#include <iomanip>

CONTA_ESPECIAL::CONTA_ESPECIAL()
: limite(0.0)
{
}

CONTA_ESPECIAL::CONTA_ESPECIAL(double limite)
{
    this->limite = limite;
}

void CONTA_ESPECIAL::setLimite(double limite)
{
    this->limite = limite;
}

double CONTA_ESPECIAL::getLimite() const
{
    return limite;
}

void CONTA_ESPECIAL::exibir()
{
    std::cout << "Conta número: " << codigo << 
    " Saldo: R$" << std::setprecision(2) << std::fixed << saldo << 
    " Limite: R$" << std::setprecision(2) << std::fixed << limite << std::endl;
}

bool CONTA_ESPECIAL::saque(double v)
{
    if (v <= saldo + limite)
    {
        saldo -= v;
        return true;
    }
    else
    {
        return false;
    }
}
