#ifndef COMPLEXO_H
#define COMPLEXO_H

class Complexo {
private:
    double x, y; // Partes real e imaginária do número complexo

public:
    // Construtor default parametrizado
    Complexo(double x = 0.0, double y = 0.0);

    // Construtor de cópia
    Complexo(const Complexo& z);

    // Sobrecarga do operador de soma
    Complexo operator+(const Complexo& z) const;
    Complexo operator+=(const Complexo& z);

    // Sobrecarga do operador de subtração
    Complexo operator-(const Complexo& z) const;
    Complexo operator-=(const Complexo& z);

    // Sobrecarga do operador de multiplicação
    Complexo operator*(const Complexo& z) const;
    Complexo operator*=(const Complexo& z);

    // Sobrecarga do operador de divisão
    Complexo operator/(const Complexo& z) const;
    Complexo operator/=(const Complexo& z);

    // Sobrecarga do operador de atribuição
    Complexo& operator=(const Complexo& z);

    // Setters e getters
    void setX(double x);
    void setY(double y);
    double getX() const;
    double getY() const;
};


#endif // COMPLEXO_H