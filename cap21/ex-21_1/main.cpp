/*
Enunciado:
Crie em uma unidade independente C++, uma classe de nome PESSOA para representar uma pessoa (string nome). Em seguida crie a classe ALUNO através 
da herança pública da classe PESSOA. Modifique ou sobrecarregue apenas os métodos necessários. Observe na função main os exemplos de instanciamento 
de objetos e chamada de métodos.
*/

#include <iostream>
#include "aluno.h"

int main (int argc, char *argv[])
{
    // EXEMPLO 1 - Classe PESSOA:
    std::cout << "EXEMPLO 1 - Classe PESSOA:" << std::endl;
    PESSOA p1;
    std::string n;
    std::cout << "Nome = "; std::cin >> n;
    p1.setNome(n);
    std::cout << p1.getNome() << std::endl;

    // EXEMPLO 2 - Classe ALUNO:
    std::cout << "EXEMPLO 2 - Classe ALUNO:" << std::endl;
    ALUNO a1;
    int c;
    std::cout << "Nome = "; std::cin >> n;
    a1.setNome(n);
    std::cout << "Codigo = "; std::cin >> c;
    a1.setCodigo(c);
    std::cout << a1.getNome() << std::endl;
    std::cout << a1.getCodigo() << std::endl;
    return 0;
}