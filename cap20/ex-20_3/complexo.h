#ifndef COMPLEXO_H
#define COMPLEXO_H

class Complexo {
private:
    double x, y; // Atributos privados para a parte real (x) e imaginária (y)

public:
    // Construtor padrão
    Complexo();

    // Construtor parametrizado
    Complexo(double real, double imaginario);

    // Construtor de cópia
    Complexo (const Complexo& z);

    // Getters para acessar os atributos privados
    double getReal() const;
    double getImaginario() const;
};

#endif //COMPLEXO_H