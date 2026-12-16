#ifndef PESSOA_H
#define PESSOA_H

#include <string>

class PESSOA {
private:
    std::string nome;

public:
    void setNome(const std::string& nome);
    std::string getNome() const;
};


#endif // PESSOA_H