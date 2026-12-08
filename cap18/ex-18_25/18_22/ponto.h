#ifndef PONTO_H
#define PONTO_H

// Criação da classe PONTO
class PONTO {

public:
    // Construtor
    PONTO(); // Construtor padrão
    PONTO(double x, double y); // Construtor com parâmetros

    // Leitura das coordenadas do ponto
    void lerPonto();

    // Exibição das coordenadas do ponto
    void exibirPonto() const;

    // Getter para as coordenadas individuais
    double getX() const;
    double getY() const;

    // Cálculo da distância entre dois pontos
    double distancia(const PONTO& outroPonto) const;

private:
    double x; // Coordenada x do ponto
    double y; // Coordenada y do ponto
};

// Função para leitura da quantidade de elementos do vetor de PONTOS
int lerQuantidadePontos();

// Função para alocação dinâmica do vetor de PONTOS
void alocarVetorPONTOS(PONTO*& vetor, int quantidade);

// Função para liberação da memória alocada para o vetor de PONTOS
void liberarVetorPONTOS(PONTO*& vetor);

// Função para ler as coordenadas de cada PONTO no vetor
void lerCoordenadasPONTOS(PONTO* vetor, int quantidade);

// Função para exibir as coordenadas do PONTO mais próximo da origem
void exibirPONTOMaisProximoDaOrigem(const PONTO* vetor, int quantidade);

#endif // PONTO_H