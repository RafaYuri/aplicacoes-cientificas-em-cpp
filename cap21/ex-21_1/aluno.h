#ifndef ALUNO_H
#define ALUNO_H

#include "pessoa.h"

class ALUNO : public PESSOA {
private:
    int Codigo;

public:
    void setCodigo(int c);
    int getCodigo() const;
};

#endif // ALUNO_H