#ifndef COMPLEXO_H
#define COMPLEXO_H

class Complexo {
private:
    double x, y; // Partes real e imaginária do número complexo

public:
    // Construtor padrão
    Complexo();

    // Construtor com parâmetros
    Complexo(double real, double imaginario);

    // Construtor de cópia
    Complexo(const Complexo& outro);

    // Setters e getters
    void setReal(double real);
    void setImaginario(double imaginario);
    double getReal() const;
    double getImaginario() const;

    // Quadrado do módulo do número complexo
    double quadrado() const;
};

#endif // COMPLEXO_H