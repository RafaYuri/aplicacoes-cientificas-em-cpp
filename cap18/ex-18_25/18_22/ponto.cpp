#include "ponto.h"
#include <iostream>
#include <cmath>

PONTO::PONTO() : x(0), y(0) {}

PONTO::PONTO(double x, double y)
{
    this->x = x;
    this->y = y;
}

void PONTO::lerPonto()
{
    std::cout << "Digite a coordenada x: ";
    std::cin >> x;
    std::cout << "Digite a coordenada y: ";
    std::cin >> y;
}

void PONTO::exibirPonto() const
{
    std::cout << "Coordenadas do ponto: (" << x << ", " << y << ")" << std::endl;
}

double PONTO::getX() const
{
    return x;
}

double PONTO::getY() const
{
    return y;
}

double PONTO::distancia(const PONTO& outroPonto) const
{
    double dx = x - outroPonto.getX();
    double dy = y - outroPonto.getY();
    return sqrt(dx * dx + dy * dy);
}

int lerQuantidadePontos()
{
    int quantidade;
    std::cout << "Digite a quantidade de pontos: ";
    std::cin >> quantidade;
    return quantidade;
}

void alocarVetorPONTOS(PONTO*& vetor, int quantidade)
{
    vetor = new PONTO[quantidade];
}

void liberarVetorPONTOS(PONTO*& vetor)
{
    delete[] vetor;
    vetor = nullptr;
}

void lerCoordenadasPONTOS(PONTO* vetor, int quantidade)
{
    for (int i = 0; i < quantidade; ++i)
    {
        std::cout << "Ponto " << (i + 1) << ":" << std::endl;
        vetor[i].lerPonto();
    }
}

void exibirPONTOMaisProximoDaOrigem(const PONTO* vetor, int quantidade)
{
    if (quantidade <= 0)
    {
        std::cout << "Nenhum ponto para exibir." << std::endl;
        return;
    }

    const PONTO* pontoMaisProximo = &vetor[0];
    double distanciaMaisCurta = pontoMaisProximo->distancia(PONTO(0, 0));

    for (size_t i = 1; i < quantidade; i++)
    {
        double distanciaAtual = vetor[i].distancia(PONTO(0, 0));
        if (distanciaAtual < distanciaMaisCurta)
        {
            distanciaMaisCurta = distanciaAtual;
            pontoMaisProximo = &vetor[i];
        }
    }

    std::cout << "Ponto mais próximo da origem: ";
    pontoMaisProximo->exibirPonto();
}