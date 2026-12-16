#ifndef PONTO2D_H
#define PONTO2D_H

class Ponto2D {
private:
    double x;
    double y;

public:
    void setX(double x);
    void setY(double y);
    double getX() const;
    double getY() const;
    double distancia(const Ponto2D& p) const;
    virtual void exibir();
};

#endif // PONTO2D_H