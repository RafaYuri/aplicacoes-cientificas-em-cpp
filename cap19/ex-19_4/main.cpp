/*
Enunciado:
Desenvolva, em uma unidade independente, uma classe C++ para representar uma elipse. Defina operações e implemente métodos para calcular a área S, 
o perímetro P e o centróide de coordenadas x e y. Construa uma aplicação C++ para testar a classe e também os métodos.
*/

#include <iostream>
#include "elipse.h"

int main()
{
    // Declaração de variáveis
    double a, b; // Eixos maior e menor (2 * os semi-eixos)
    Elipse elipse;

    // Entrada dos eixos da elipse
    std::cout << "Digite o valor do eixo maior (a): ";
    std::cin >> a;
    std::cout << "Digite o valor do eixo menor (b): ";
    std::cin >> b;

    // Configuração dos eixos da elipse
    elipse.setA(a);
    elipse.setB(b);

    // Cálculo e exibição da área, perímetro e centróide
    std::cout << "Área da elipse: " << elipse.calculaArea() << std::endl;
    std::cout << "Perímetro da elipse: " << elipse.calculaPerimetro() << std::endl;
    std::cout << "Centróide da elipse: (" << elipse.calculaCentroideX() << ", "<< elipse.calculaCentroideY() << ")" << std::endl;

    return 0;
}