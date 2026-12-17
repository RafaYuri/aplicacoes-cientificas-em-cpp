#include "conta.h"
#include <iostream>
#include <iomanip>

void CONTA::abertura(int n, double s)
{
    codigo = n;
    saldo = s;
}

void CONTA::exibir()
{
    std::cout << "Conta número: " << codigo << " Saldo: R$" << std::setprecision(2) << 
    std::fixed << saldo << std::endl;
}

void CONTA::deposito(double v)
{
    saldo += v;
}

bool CONTA::saque(double v)
{
    if (v <= saldo)
    {
        saldo -= v;
        return true;
    }
    else
    {
        return false;
    }
}