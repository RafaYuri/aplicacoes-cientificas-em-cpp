/*
Enunciado:
Em uma classe Complexo, com atributos privados para a parte real e imaginária, implemente o método construtor com dois 
parâmetros default double. Este método também será utilizado como construtor padrão. Observe que os valores default 
(= 0.0) só aparecem na operação, não aparecendo no método.
*/

#include "complexo.h"
#include <iostream>

int main()
{
    // Criação de objetos Complexo
    Complexo c1; // Construtor padrão
    Complexo c2(3.0, 4.0); // Construtor com parâmetros

    // Exibição dos valores dos objetos
    std::cout << "Objeto c1: (" << c1.get_x() << ", " << c1.get_y() << "i)" << std::endl;
    std::cout << "Objeto c2: (" << c2.get_x() << ", " << c2.get_y() << "i)" << std::endl;

    return 0;
}