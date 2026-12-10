/*
Enunciado:
Crie uma função para inverter uma string. Faça a passagem de parâmetros por valor. Crie um programa "main" para 
testar a função.
*/

#include "invercao.h"
#include <iostream>

int main()
{
    std::string entrada;

    std::cout << "Digite uma string: ";
    std::cin >> entrada;

    std::string saida = inverterString(entrada);

    std::cout << "String invertida: " << saida << std::endl;

    return 0;
}