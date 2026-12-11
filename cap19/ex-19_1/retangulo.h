#ifndef RETANGULO_H
#define RETANGULO_H

class Retangulo {
private:
    double base;
    double altura;

public:
    // Método para cálculo da área do retângulo
    double calcularArea() const;

    // Método para cálculo do perímetro do retângulo
    double calcularPerimetro() const;

    // Método para cálculo do centroide do retângulo
    double centroideX() const;
    double centroideY() const;

    // Getters e Setters
    double getBase() const;
    double getAltura() const;
    void setBase(double base);
    void setAltura(double altura);
};

#endif // RETANGULO_H