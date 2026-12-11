#ifndef ELIPSE_H
#define ELIPSE_H

class Elipse {
private:
    double a; // eixo maior
    double b; // eixo menor

public:
    // Cálculo da área da elipse
    double calculaArea() const;
    // Cálculo do perímetro da elipse
    double calculaPerimetro() const;
    // Cálculo do centróide da elipse
    double calculaCentroideX() const;
    double calculaCentroideY() const;
    // Setters e getters para os semi-eixos
    void setA(double a);
    void setB(double b);
    double getA() const;
    double getB() const;
};


#endif // ELIPSE_H