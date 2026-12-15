/*
Enunciado:
Implemente na classe Complexo um método para calcular e retornar a soma de quadrados de seus dois atributos públicos (x e y) relativos às partes 
real e imaginária do número complexo.
*/

#include "complexo.h"
#include <iostream>

int main()
{
    // Declaração do objeto complexo
    Complexo c1; // Criação do número complexo

    // Leitura dos valores das partes real e imaginária do número complexo
    double real, imaginario;
    std::cout << "Digite a parte real do número complexo: ";
    std::cin >> real;
    std::cout << "Digite a parte imaginária do número complexo: ";
    std::cin >> imaginario;

    // Atribuição dos valores lidos ao objeto complexo
    c1.setReal(real);
    c1.setImaginario(imaginario);

    // Cálculo e exibição do quadrado do módulo do número complexo
    std::cout << "Quadrado do módulo do número complexo: " << c1.quadrado() << std::endl;

    return 0;
}