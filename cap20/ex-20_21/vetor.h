#ifndef VETOR_H
#define VETOR_H

class VETOR {
private:
    double v[100]; // Elementos do vetor
    int n; // Tamanho do vetor

public:
    VETOR(); // Construtor padrão
    VETOR(int n); // Construtor com parâmetro
    VETOR(const VETOR& outro); // Construtor de cópia
    VETOR& operator=(const VETOR& outro); // Operador de atribuição
    VETOR operator+(const VETOR& outro); // Operador de adição
    void ler(); // Lê os elementos do vetor
    void exibir(); // Exibe os elementos do vetor
};

#endif // VETOR_H