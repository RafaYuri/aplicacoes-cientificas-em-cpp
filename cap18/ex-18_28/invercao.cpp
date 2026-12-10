#include "invercao.h"
#include <iostream>

std::string inverterString(const std::string entrada)
{
    std::string saida;

    for (size_t i = entrada.size(); i > 0; i--)
    {
        saida += entrada[i - 1];
    } 

    return saida;
}