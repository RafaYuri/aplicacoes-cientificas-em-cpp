#ifndef COMPLEXO_H
#define COMPLEXO_H

// Criação da classe Complexo
class Complexo {
public:
    // Leitura de um número complexo
    void ler();

    // Exibição de um número complexo
    void exibir() const;

    // Getter para a parte real e imaginária
    double getReal() const;
    double getImaginario() const;

    // Setter para a parte real e imaginária
    void setReal(double r);
    void setImaginario(double i);

private:
    double real;
    double imaginario;
};

Complexo soma(const Complexo& c1, const Complexo& c2);

#endif // COMPLEXO_H