#ifndef COMPLEXO_H
#define COMPLEXO_H

class Complexo {
private:
    double real;
    double imaginario;

public:
    // Setters e getters
    void setReal (double real);
    double getReal() const;
    void setImaginario (double imaginario);
    double getImaginario() const;

    // Soma de dois números complexos
    Complexo somaComplexo(const Complexo& c1, const Complexo& c2);

    // Subtração de dois números complexos
    Complexo subtracaoComplexo(const Complexo& c1, const Complexo& c2);

    // Multiplicação de dois números complexos
    Complexo multiplicacaoComplexo(const Complexo& c1, const Complexo& c2);

    // Divisão de dois números complexos
    Complexo divisaoComplexo(const Complexo& c1, const Complexo& c2);
};

#endif // COMPLEXO_H