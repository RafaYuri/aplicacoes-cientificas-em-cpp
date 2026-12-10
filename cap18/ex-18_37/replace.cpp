#include "replace.h"
#include <iostream>

std::string substituir(const std::string &entrada, const std::string &alvo, const std::string &substituto)
{
    std::string resultado = entrada;

    for (size_t pos = resultado.find(alvo); pos != std::string::npos; pos = resultado.find(alvo, pos + substituto.length()))
    {
        resultado.replace(pos, alvo.length(), substituto);
    }
    return resultado;
}