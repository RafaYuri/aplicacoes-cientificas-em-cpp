/*
Enunciado:
Desenvolva, em uma unidade independente, uma classe C++ para representar um retângulo. Defina as operações e implemente 
métodos para calcular a área S, o perímetro P e o centróide de coordenadas (Cx, Cy). Construa uma aplicação C++ para 
testar a classe e também os métodos.
*/

#include <iostream>
#include "retangulo.h"

int main ( )
{
    Retangulo retangulo;

    // Solicita ao usuário os valores da base e altura do retângulo
    double base, altura;
    std::cout << "Digite o valor da base do retângulo: ";
    std::cin >> base;
    std::cout << "Digite o valor da altura do retângulo: ";
    std::cin >> altura;

    // Define os valores da base e altura do retângulo
    retangulo.setBase(base);
    retangulo.setAltura(altura);

    // Cálculo e exibição da área, perímetro e centróide
    std::cout << "Área do retângulo: " << retangulo.calcularArea() << std::endl;
    std::cout << "Perímetro do retângulo: " << retangulo.calcularPerimetro() << std::endl;
    std::cout << "Centróide do retângulo: (" << retangulo.centroideX() << ", " << retangulo.centroideY() << ")" << std::endl;

    return 0;
}