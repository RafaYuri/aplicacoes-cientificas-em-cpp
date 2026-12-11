/*
Enunciado:
Desenvolva, em uma unidade independente, uma classe C++ para representar um triângulo. Defina operações e implemente métodos para calcular a 
área S, o perímetro P e o centróide coordenadas x, y. Construa uma aplicação C++ para testar a classe e também os métodos.
*/

#include <iostream>
#include "triangulo.h"

int main ( )
{
    // Declaração de variáveis
    Triangulo t;
    double ladoA, ladoB, ladoC;

    // Entrada dos lados do triângulo
    std::cout << "Digite os lados do triângulo (A, B, C): ";
    std::cin >> ladoA >> ladoB >> ladoC;

    // Configuração dos lados do triângulo
    t.setLados(ladoA, ladoB, ladoC);

    // Cálculo e exibição da área, perímetro e centróide do triângulo
    std::cout << "Área: " << t.calcularArea() << std::endl;
    std::cout << "Perímetro: " << t.calcularPerimetro() << std::endl;
    std::cout << "Centróide: (" << t.centroideX() << ", " << t.centroideY() << ")" << std::endl;

    return 0;
}