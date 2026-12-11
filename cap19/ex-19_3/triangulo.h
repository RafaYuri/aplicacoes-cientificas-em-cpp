#ifndef TRIANGULO_H
#define TRIANGULO_H

class Triangulo {
public:
    // Cálculo da área do triângulo
    double calcularArea() const;
    // Cálculo do perímetro do triângulo
    double calcularPerimetro() const;
    // Cálculo do centróide do triângulo
    double centroideX() const;
    double centroideY() const;
    
    // Setters e Getters
    void setLados(double ladoA, double ladoB, double ladoC);
    double getLadoA() const;
    double getLadoB() const;
    double getLadoC() const;

private:
    // Lados do triângulo
    double a, b, c;
};

#endif // TRIANGULO_H