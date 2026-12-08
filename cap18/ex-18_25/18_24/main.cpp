/*
Enunciado:
Criar uma classe para armazenar um número complexo (parte real e parte imaginária). Criar métodos para 
ler e exibir um número complexo. Criar um método para somar dois números complexos e retornar o resultado 
como um novo número complexo.
*/

#include "complexo.h"
#include <iostream>

int main (int argc, char *argv[])
{
    // Declaração de variáveis do tipo Complexo
    Complexo x, y, z;

    // Leitura dos números complexos
    x.ler();
    y.ler();

    // Soma dos números complexos
    z = soma(x, y);

    // Exibição do resultado
    std::cout << "Resultado da soma: ";
    z.exibir();

    return 0;
}