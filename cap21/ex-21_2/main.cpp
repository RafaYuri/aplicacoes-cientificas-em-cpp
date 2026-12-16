/*
Enunciado:
Crie, em uma unidade independente C++, uma classe de nome Ponto2D para representar um ponto no plano cartesiano. 
Em seguida, crie a classe Ponto3D através de uma herança pública da classe Ponto2D, modificando ou sobrecarregando 
apenas os métodos necessários. Teste a classe intanciando objetos e chamando os métodos.
*/

#include <iostream>
#include "ponto3d.h"

int main()
{
    Ponto2D *p1 = new Ponto2D();
    p1->setX(1.0);
    p1->setY(2.0);

    Ponto3D *p2 = new Ponto3D();
    p2->setX(3.0);
    p2->setY(4.0);
    p2->setZ(5.0);

    std::cout << "Ponto 2D: ";
    p1->exibir();
    std::cout << "Ponto 3D: ";
    p2->exibir();

    Ponto2D *p3 = new Ponto3D();
    p3->setX(6.0);
    p3->setY(7.0);

    std::cout << "Ponto 3D (através de Ponto2D): ";
    p3->exibir();
    std::cout << std::endl;

    std::cout << "Distância entre p1 e p2: " << p1->distancia(*p2) << std::endl;
    std::cout << "Distância entre p1 e p3: " << p1->distancia(*p3) << std::endl;

    delete p1; delete p2; delete p3;

    return 0;
}