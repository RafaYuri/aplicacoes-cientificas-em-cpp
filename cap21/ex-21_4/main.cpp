/*
Enunciado:
Crie, em uma unidade independente C++, uma classe de nome CONTA para representar uma Conta Bancária. A classe 
deve conter os seguintes atributos: código da conta (inteiro) e saldo (real). A classe deve conter os seguintes 
métodos: abertura (para inicializar o código da conta e o saldo), exibir 
(para exibir o código da conta e o saldo), depósito (para acrescentar um valor ao saldo) e saque 
(para retirar um valor do saldo). O método saque deve retornar verdadeiro se a operação for 
realizada com sucesso ou falso caso contrário. Crie uma classe derivada de nome CONTA_ESPECIAL 
que contenha um atributo adicional chamado limite (real). A classe derivada deve redefinir os 
métodos exibir e saque. O método exibir deve mostrar o código da conta, o saldo e o limite. 
O método saque deve permitir que o saldo fique negativo até o limite definido. Na sequência, 
utilize um vetor de ponteiros para CONTA onde podem ser instanciados elementos do tipo CONTA ou CONTA_ESPECIAL. 
Utilize um menu com as seguintes opções:
- abrir uma conta comum;
- abrir uma conta especial;
- efetuar saque;
- efetuar depósito;
- modificar o limite de uma conta;
- consultar os dados de uma conta;
- encerrar a aplicação.
*/

#include <iostream>
#include "contaEspecial.h"

const int MAX_CONTAS = 100; // Número máximo de contas

int main()
{
    // Vetor de ponteiros para CONTA
    CONTA* contas[MAX_CONTAS];
    int numContas = 0; // Contador de contas abertas

    while (true)
    {
        std::cout << "--- Menu ---" << std::endl;
        std::cout << "1. Abrir conta comum" << std::endl;
        std::cout << "2. Abrir conta especial" << std::endl;
        std::cout << "3. Efetuar saque" << std::endl;
        std::cout << "4. Efetuar depósito" << std::endl;
        std::cout << "5. Modificar limite de uma conta" << std::endl;
        std::cout << "6. Consultar dados de uma conta" << std::endl;
        std::cout << "7. Encerrar aplicação" << std::endl;

        int opcao;
        std::cout << "Digite a opção desejada: ";
        std::cin >> opcao;

        switch (opcao)
        {
            case 1:
            {
                if (numContas < MAX_CONTAS)
                {
                    int codigo;
                    double saldo;
                    std::cout << "Digite o código da conta: ";
                    std::cin >> codigo;
                    std::cout << "Digite o saldo inicial: ";
                    std::cin >> saldo;

                    contas[numContas] = new CONTA();
                    contas[numContas]->abertura(codigo, saldo);
                    numContas++;
                }
                else
                {
                    std::cout << "Número máximo de contas atingido." << std::endl;
                }
            }
            break;

            case 2:
            {
                if (numContas < MAX_CONTAS)
                {
                    int codigo;
                    double saldo, limite;
                    std::cout << "Digite o código da conta: ";
                    std::cin >> codigo;
                    std::cout << "Digite o saldo inicial: ";
                    std::cin >> saldo;
                    std::cout << "Digite o limite da conta especial: ";
                    std::cin >> limite;

                    contas[numContas] = new CONTA_ESPECIAL(limite);
                    contas[numContas]->abertura(codigo, saldo);
                    numContas++;
                }
                else
                {
                    std::cout << "Número máximo de contas atingido." << std::endl;
                }
            }
            break;

            case 3:
            {
                int indice;
                double valor;
                std::cout << "O índice da conta para saque: ";
                std::cin >> indice;
                std::cout << "Digite o valor do saque: ";
                std::cin >> valor;

                if (indice >= 0 and indice < numContas)
                {
                    if (contas[indice]->saque(valor))
                    {
                        std::cout << "Saque realizado com sucesso." << std::endl;
                    }
                    else
                    {
                        std::cout << "Saldo insuficiente." << std::endl;
                    }
                    contas[indice]->exibir();
                }
                else
                {
                    std::cout << "Índice de conta inválido." << std::endl;
                }
            }
            break;

            case 4:
            {
                int indice;
                double valor;
                std::cout << "O índice da conta para depósito: ";
                std::cin >> indice;
                std::cout << "Digite o valor do depósito: ";
                std::cin >> valor;

                if (indice >= 0 and indice < numContas)
                {
                    contas[indice]->deposito(valor);
                    std::cout << "Depósito realizado com sucesso." << std::endl;
                    contas[indice]->exibir();
                }
                else
                {
                    std::cout << "Índice de conta inválido." << std::endl;
                }
            }
            break;

            case 5:
            {
                int indice;
                std::cout << "Digite o índice da conta especial para modificar o limite: ";
                std::cin >> indice;

                // Verifica se o índice é válido e se a conta é do tipo CONTA_ESPECIAL
                if (indice >= 0 and indice < numContas)
                {
                    CONTA_ESPECIAL* contaEspecial = dynamic_cast<CONTA_ESPECIAL*>(contas[indice]);
                    if (contaEspecial)
                    {
                        double novoLimite;
                        std::cout << "Digite o novo limite: ";
                        std::cin >> novoLimite;
                        contaEspecial->setLimite(novoLimite);
                        std::cout << "Limite modificado com sucesso." << std::endl;
                        contaEspecial->exibir();
                    }
                    else
                    {
                        std::cout << "A conta selecionada não é uma conta especial." << std::endl;
                    }
                }
                else
                {
                    std::cout << "Índice de conta inválido." << std::endl;
                }
            }
            break;

            case 6:
            {
                int indice;
                std::cout << "Digite o índice da conta para consultar os dados: ";
                std::cin >> indice;

                if (indice >= 0 and indice < numContas)
                {
                    contas[indice]->exibir();
                }
                else
                {
                    std::cout << "Índice de conta inválido." << std::endl;
                }
            }
            break;

            case 7:
            {
                // Libera a memória alocada para as contas
                for (size_t i = 0; i < numContas; i++)
                {
                    delete contas[i];
                }

                std::cout << "Aplicação encerrada." << std::endl;
                return 0;
            }

            default:
                std::cout << "Opção inválida. Tente novamente." << std::endl;
        }
    }
}