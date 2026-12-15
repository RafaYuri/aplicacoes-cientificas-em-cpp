/*
Enunciado:
Na classe complexo, com atributos privados x e y, que representam as partes real e imaginária de um número complexo, 
implemente os operadores de soma, subtração, multiplicação e divisão, bem como os operadores de atribuição correspondentes.
*/

#include "complexo.h"
#include <iostream>

int main ()
{
    // Instâncias de números complexos
    Complexo z1(3.0, 4.0);
    Complexo z2(1.0, 2.0);

    Complexo soma, subtracao, multiplicacao, divisao;

    // Operações e impressão dos resultados
    soma = z1 + z2;
    std::cout << "Soma: (" << soma.getX() << ", " << soma.getY() << "i)" << std::endl;

    subtracao = z1 - z2;
    std::cout << "Subtração: (" << subtracao.getX() << ", " << subtracao.getY() << "i)" << std::endl;

    multiplicacao = z1 * z2;
    std::cout << "Multiplicação: (" << multiplicacao.getX() << ", " << multiplicacao.getY() << "i)" << std::endl;
    divisao = z1 / z2;
    std::cout << "Divisão: (" << divisao.getX() << ", " << divisao.getY() << "i)" << std::endl;

    return 0;
}