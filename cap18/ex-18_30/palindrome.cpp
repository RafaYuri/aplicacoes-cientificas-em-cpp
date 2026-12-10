#include "palindrome.h"
#include <iostream>

bool ehPalindromo(const std::string &entrada)
{
    bool _ehPalindromo = true;
    std::string entradaMinuscula = entrada;
    
    // Converção da entrada para minúsculas
    for (size_t i = 0; i < entradaMinuscula.size(); i++)
    {
        entradaMinuscula[i] = std::tolower(entradaMinuscula[i]);
    }

    // Verificação se a string é um palíndromo
    std::string invertida = std::string(entradaMinuscula.rbegin(), entradaMinuscula.rend());

    if (entradaMinuscula != invertida)
    {
        _ehPalindromo = false;
    }

    return _ehPalindromo;
}