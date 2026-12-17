#ifndef CONTA_H
#define CONTA_H

class CONTA {
protected:
    int codigo;
    double saldo;
public:
    void abertura (int n, double s);
    virtual void exibir();
    void deposito(double v);
    virtual bool saque (double v);
};

#endif // CONTA_H