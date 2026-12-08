/*
Enunciado:
Elaborar um programa, organizado em unidades independentes, para manipular uma classe que representa um ponto 
no plano cartesiano:
- criar a classe PONTO;
- criar um método para ler as coordenadas do ponto;
- criar um método para exibir as coordenadas do ponto;
- criar um método para calcular a distância entre dois pontos;
- criar um vetor de PONTOS;
- ler a quantidade de PONTOS;
- ler as coordenadas de cada PONTO;
- exibir as coordenadas do PONTO mais próximo da origem.
- criar uma função "main" para testar as demais funcionalidades da classe PONTO.
*/

#include "ponto.h"
#include <iostream>

int main (int argc, char *argv[])
{
    // Declaração de variáveis
    int n; // Quantidade de pontos
    PONTO* pontos = nullptr; // Ponteiro para o vetor de pontos

    // Leitura da quantidade de pontos
    n = lerQuantidadePontos();

    // Alocação dinâmica do vetor de pontos
    alocarVetorPONTOS(pontos, n);

    // Leitura das coordenadas de cada ponto
    lerCoordenadasPONTOS(pontos, n);

    // Exibição do ponto mais próximo da origem
    exibirPONTOMaisProximoDaOrigem(pontos, n);

    // Liberação da memória alocada para o vetor de pontos
    liberarVetorPONTOS(pontos);

    return 0;
}