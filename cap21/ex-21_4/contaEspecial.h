#ifndef CONTAESPECIAL_H
#define CONTAESPECIAL_H

#include "conta.h"

class CONTA_ESPECIAL : public CONTA {
private:
    double limite;

public:
    CONTA_ESPECIAL();
    CONTA_ESPECIAL(double limite);
    void setLimite(double limite);
    double getLimite() const;
    void exibir() override;
    bool saque(double v) override;
};


#endif // CONTAESPECIAL_H