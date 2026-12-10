/*
Enunciado:
Crie uma função para remover os espaços em branco de uma string. Crie um programa para testar a função.
*/

#include "apagaEspaco.h"
#include <iostream>

int main( )
{
    std::string entrada;
    std::cout << "Digite uma string com espaços em branco: ";
    std::getline (std::cin, entrada);
    std::string saida = apagaEspaco(entrada);
    std::cout << "String sem espaços em branco: " << saida << std::endl;

    return 0;
}