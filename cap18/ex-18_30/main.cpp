/*
Enunciado:
Crie uma função para verificar se uma string é palíndroma. Retorne um valor do tipo bool (false ou true). Crie um 
programa (main) para testar a função.
*/

#include "palindrome.h"
#include <iostream>

int main( )
{
    std::string entrada;
    std::cout << "Digite uma string: ";
    std::getline (std::cin, entrada);

    if (ehPalindromo(entrada))
    {
        std::cout << "A string é um palíndromo." << std::endl;
    }
    else
    {
        std::cout << "A string não é um palíndromo." << std::endl;
    }

    return 0;
}