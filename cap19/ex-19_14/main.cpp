/*
Enunciado:
Crie uma classe para representar um número complexo na forma cartesiana (parte real x e parte imaginária y). Crie um método para colocar as partes no 
número complexo e outro para extair as mesmas do número complexo. Crie um método para somar dois números complexos, um para subtrair, um para multiplicar 
e um para dividir.

Teste a classe na função main, instanciando objetos e chamando os métodos de forma a calcular os seguintes valores:

r = a + b * c - d / e;
s = b + b^2 + b^3;
u = a + b / (c + d / e);
 */

#include <iostream>
#include "complexo.h"

int main ( )
{
    // Declaração de variáveis
    Complexo a, b, c, d, e, r, s, u;

    // Atribuição de valores
    double aux1, aux2;

    std::cout << "Digite a parte real e imaginária do número complexo a: ";
    std::cin >> aux1 >> aux2;
    a.setReal(aux1);
    a.setImaginario(aux2);

    std::cout << "Digite a parte real e imaginária do número complexo b: ";
    std::cin >> aux1 >> aux2;
    b.setReal(aux1);
    b.setImaginario(aux2);

    std::cout << "Digite a parte real e imaginária do número complexo c: ";
    std::cin >> aux1 >> aux2;
    c.setReal(aux1);
    c.setImaginario(aux2);

    std::cout << "Digite a parte real e imaginária do número complexo d: ";
    std::cin >> aux1 >> aux2;
    d.setReal(aux1);
    d.setImaginario(aux2);

    std::cout << "Digite a parte real e imaginária do número complexo e: ";
    std::cin >> aux1 >> aux2;
    e.setReal(aux1);
    e.setImaginario(aux2);

    // Cálculo de r = a + b * c - d / e
    r = a.somaComplexo(a, b.multiplicacaoComplexo(b, c));
    r = r.subtracaoComplexo(r, d.divisaoComplexo(d, e));

    // Cálculo de s = b + b^2 + b^3
    s = b.somaComplexo(b, b.multiplicacaoComplexo(b, b));
    s = s.somaComplexo(s, b.multiplicacaoComplexo(b, b.multiplicacaoComplexo(b, b)));

    // Cálculo de u = a + b / (c + d / e)
    u = c.somaComplexo(c, d.divisaoComplexo(d, e));
    u = b.divisaoComplexo(b, u);
    u = a.somaComplexo(a, u);

    // Exibição dos resultados
    std::cout << "--- Resultados ---" << std::endl;
    
    if (r.getImaginario() >= 0)
        std::cout << "r = " << r.getReal() << " + " << r.getImaginario() << "i" << std::endl;
    else
        std::cout << "r = " << r.getReal() << " - " << -r.getImaginario() << "i" << std::endl;

    if (s.getImaginario() >= 0)
        std::cout << "s = " << s.getReal() << " + " << s.getImaginario() << "i" << std::endl;
    else
        std::cout << "s = " << s.getReal() << " - " << -s.getImaginario() << "i" << std::endl;

    if (u.getImaginario() >= 0)
        std::cout << "u = " << u.getReal() << " + " << u.getImaginario() << "i" << std::endl;
    else
        std::cout << "u = " << u.getReal() << " - " << -u.getImaginario() << "i" << std::endl;

    return 0;
}