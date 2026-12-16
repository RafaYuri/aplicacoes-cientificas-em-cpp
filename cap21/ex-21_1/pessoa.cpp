#include "pessoa.h"

void PESSOA::setNome(const std::string &nome) 
{
    this->nome = nome;
}

std::string PESSOA::getNome() const
{
    return nome;
}
