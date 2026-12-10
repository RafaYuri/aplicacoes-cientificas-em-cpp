#include "apagaEspaco.h"
#include <iostream>

std::string apagaEspaco(const std::string &entrada)
{
    std::string saida;
    
    for (size_t i = 0; i < entrada.size(); i++)
    {
        if (entrada[i] != ' ')
        {
            saida += entrada[i];
        }
    }

    return saida;
}