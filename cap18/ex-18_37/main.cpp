/*
Enunciado:
Crie uma função para substituir todas as ocorrências de uma string por outra string em uma string de entrada. Crie 
um programa (main) para testar a função.
*/

#include "replace.h"
#include <iostream>

int main( )
{
    std::string enntrada, alvo, substituto;

    std::cout << "Digite a string de entrada: ";
    std::getline(std::cin, enntrada);

    std::cout << "Digite a string alvo: ";
    std::getline(std::cin, alvo);

    std::cout << "Digite a string substituto: ";
    std::getline(std::cin, substituto);

    std::string resultado = substituir(enntrada, alvo, substituto);

    std::cout << "--- Resultado: ---\n" << resultado << std::endl;

    return 0;
}