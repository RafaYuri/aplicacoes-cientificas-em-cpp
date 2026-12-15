#include "vetor.h"
#include <iostream>

VETOR::VETOR()
{
    n = 5; // Tamanho padrão do vetor
    for (size_t i = 0; i < n; i++)
    {
        v[i] = 0.0; // Inicializa os elementos com zero
    }
}

VETOR::VETOR(int n)
{
    if (n > 100)
    {
        std::cerr << "Tamanho do vetor excede o limite de 100 elementos." << std::endl;
        this->n = 100; // Define o tamanho máximo permitido
    }

    else
    {
        this->n = n; // Define o tamanho do vetor
    }

    for (size_t i = 0; i < this->n; i++)
    {
        v[i] = 0.0; // Inicializa os elementos com zero
    }
}

VETOR::VETOR(const VETOR& outro)
{
    n = outro.n; // Copia o tamanho do vetor
    for (size_t i = 0; i < n; i++)
    {
        v[i] = outro.v[i]; // Copia os elementos do vetor
    }
}

VETOR& VETOR::operator=(const VETOR& outro)
{
    if (this != &outro) // Evita autoatribuição
    {
        n = outro.n; // Copia o tamanho do vetor
        for (size_t i = 0; i < n; i++)
        {
            v[i] = outro.v[i]; // Copia os elementos do vetor
        }
    }
    return *this; // Retorna a referência ao objeto atual
}

VETOR VETOR::operator+(const VETOR& outro)
{
    int novoN = this->n + outro.n; // Calcula o tamanho do novo vetor
    if (novoN > 100)
    {
        std::cerr << "Tamanho do vetor resultante excede o limite de 100 elementos." << std::endl;
        novoN = 100; // Define o tamanho máximo permitido
    }

    VETOR resultado(novoN); // Cria um novo vetor para armazenar o resultado
    
    for (size_t i = 0; i < this->n; i++)
    {
        resultado.v[i] = this->v[i];
    }

    for (size_t i = 0; i < outro.n; i++)
    {
        if (i + this->n < 100) // Verifica se não excede o limite de 100 elementos
        {
            resultado.v[i + this->n] = outro.v[i];
        }
    }

    return resultado; // Retorna o vetor resultante
}

void VETOR::ler()
{
    for (size_t i = 0; i < n; i++)
    {
        std::cout << "elemento " << i << " = ";
        std::cin >> v[i]; // Lê os elementos do vetor
    }
}

void VETOR::exibir()
{
    for (size_t i = 0; i < n; i++)
    {
        std::cout << v[i] << "\t";
    }
    std::cout << std::endl; // Exibe os elementos do vetor
}