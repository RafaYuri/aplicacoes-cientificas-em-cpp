#ifndef PONTO3D_H
#define PONTO3D_H

#include "ponto2d.h"

class Ponto3D : public Ponto2D {
private:
    double z{0.0};

public:
    void setZ(double z);
    double getZ() const;
    double distancia(const Ponto3D& p) const;
    void exibir();
};

#endif // PONTO3D_H