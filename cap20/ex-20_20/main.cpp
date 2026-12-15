/*
Enunciado:
Crie a classe Racional para realizar aritmética com frações (números racionais). Utilize campos inteiros para representar 
os atributos privados da classe (o numerador e o denominador não nulo da fração). A classe Racional deve armazenar a fração 
na forma reduzida. Para isto utilize o algoritmo do Máximo Divisor Comum (MDC) de Euclides implementado na função C++ 
abaixo

int MDC (int a, int b)
{
    int r = a % b;
    while (r != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }

    return a;
}

Escreva métodos públicos que realizem as seguintes tarefas:
- inicializar o denominador em 1 e o numerador em 0 quando um objeto da classe for declarado. Use o construtor padrão 
para tanto.

- somar dois números racionais. O resultado deve ser armazenado na forma reduzida. Use o operador de adição para tanto.

- subtrair dois números racionais. O resultado deve ser armazenado na forma reduzida. Use o operador de subtração para tanto.

- multiplicar dois números racionais. O resultado deve ser armazenado na forma reduzida. Use o operador de multiplicação para tanto.

- dividir dois números racionais. O resultado deve ser armazenado na forma reduzida. Use o operador de divisão para tanto.

- exibir o número racional na forma de fração (numerador/denominador).

- exibir o número racioinal na forma de ponto flutuante.

Teste a classe na função main(), instanciando objetos e chamando os métodos implementados.
*/

#include <iostream>
#include "Racional.h"

int main ()
{
    // Instanciando objetos da classe Racional
    Racional r1 (1, 2);
    Racional r2 (3, 4);

    // Testando as operações aritméticas e exibição dos resultados
    std::cout << "Soma: " << r1.exibir() << " + " << r2.exibir() << " = " << (r1 + r2).exibir() << std::endl;

    std::cout << "Subtração: " << r1.exibir() << " - " << r2.exibir() << " = " << (r1 - r2).exibir() << std::endl;

    std::cout << "Multiplicação: " << r1.exibir() << " * " << r2.exibir() << " = " << (r1 * r2).exibir() << std::endl;

    std::cout << "Divisão: " << r1.exibir() << " / " << r2.exibir() << " = " << (r1 / r2).exibir() << std::endl;

    // Exibindo os números racionais na forma decimal
    std::cout << "Forma decimal de " << r1.exibir() << " = " << r1.exibirDecimal() << std::endl;
    std::cout << "Forma decimal de " << r2.exibir() << " = " << r2.exibirDecimal() << std::endl;

    return 0;
}