#ifndef RACIONAL_H
#define RACIONAL_H

#include <string>

class Racional {
private:
    int numerador;
    int denominador;

public:
    // Construtor com valores padrão para numerador e denominador
    Racional(int num = 0, int den = 1);
    
    // Algoritmo de Euclides para calcular o MDC
    int MDC(int a, int b);

    // Operador de adição para somar dois números racionais
    Racional operator+(const Racional& numero) const;

    // Operador de subtração para subtrair dois números racionais
    Racional operator-(const Racional& numero) const;

    // Operador de multiplicação para multiplicar dois números racionais
    Racional operator*(const Racional& numero) const;

    // Operador de divisão para dividir dois números racionais
    Racional operator/(const Racional& numero) const;

    // Exibição do número racional no formato "numerador/denominador"
    std::string exibir() const;

    // Exibição do número racional no formato decimal
    std::string exibirDecimal() const;
};

#endif // RACIONAL_H