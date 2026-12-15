/*
Enunciado:
Faça a implementação da classe VETOR declarada abaixo. Esta classe deve armazenar um vetor estático de, no máximo, 100 
elementos inteiros.

...
class VETOR {
private:
    double v[100]; // Elementos do vetor
    int n; // Tamanho do vetor
    
public:
    VETOR(); // Construtor padrão
    VETOR(int n); // Construtor com parâmetro
    VETOR(const VETOR& outro); // Construtor de cópia
    VETOR& operator=(const VETOR& outro); // Operador de atribuição
    VETOR operator+(const VETOR& outro); // Operador de adição
    void ler(); // Lê os elementos do vetor
    void exibir(); // Exibe os elementos do vetor
}; 
...

Escreva métodos públicos que realizem as seguintes tarefas:
- inicializar o tamanho do vetor com 5 e zerar todos os elementos do vetor quando um objeto da classe for declarado. Use 
o construtor padrão para isso.
- inicializar o tamnaho do vetor com um valor específico e zerar todos os elementos do vetor quando um objeto da classe for declarado. Use 
o construtor com parâmetro para isso.
- copiar todos os elementos de um vetor para outro. Use o construtor de cópia e operador de atribuição para isso.
- concatenar dois vetores. Use o operador de adição para isso.
- ler os elementos de um vetor;
- exibir os elementos de um vetor.

Utilize a função main abaixo para testar a classe.
*/

#include <iostream>
#include "vetor.h"

int main (int argc, char *argv[])
{
    // EXEMPLO 1
    std::cout << "EXEMPLO 1 - Cria VETOR de 5 elementos\n";
    VETOR v1; // Construtor padrão (5 elementos)
    std::cout << "Digite os elementos de v1\n";
    v1.ler();
    v1.exibir();

    // EXEMPLO 2
    std::cout << "\nEXEMPLO 2 - Cria VETOR de 3 elementos\n";
    VETOR v2(3); // Construtor com parâmetro (3 elementos)
    std::cout << "Digite os elementos de v2\n";
    v2.ler();
    v2.exibir();

    // EXEMPLO 3
    std::cout << "\nEXEMPLO 3 - Operador de atribuição\n";
    VETOR v3; // Construtor padrão (5 elementos)
    v3 = v2; // Atribuição de v2 para v3
    v3.exibir();

    // EXEMPLO 4
    std::cout << "\nEXEMPLO 4 - Construtor de cópia\n";
    VETOR v4 = v1; // Construtor de cópia
    v4.exibir();

    // EXEMPLO 5
    std::cout << "\nEXEMPLO 5 - Concatenação\n";
    VETOR v5; // Construtor padrão (5 elementos)
    v5 = v1 + v2; // Concatenação de v1 e v2
    v5.exibir();

    std::cout << std::endl;

    return 0;
}