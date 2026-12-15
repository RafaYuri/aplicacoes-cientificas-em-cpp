/*
Enunciado:
Em uma classe Complexo, com atributos privados para a parte real e imaginária, implemente o método construtor de cópia.
*/

#include "complexo.h"
#include <iostream>

int main()
{
    // Criação de objetos Complexo
    Complexo z1(3.0, 4.0); // Cria um objeto complexo z1 com parte real 3.0 e parte imaginária 4.0
    Complexo z2(z1);       // Cria um objeto complexo z2 como cópia de z1

    // Exibição dos valores dos objetos Complexo
    std::cout << "z1: (" << z1.getReal() << ", " << z1.getImaginario() << "i)" << std::endl;
    std::cout << "z2: (" << z2.getReal() << ", " << z2.getImaginario() << "i)" << std::endl;

    return 0;
}