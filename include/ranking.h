// Declaração da estrutura e dos protótipos das funções responsáveis pelo
// armazenamento do score final, ordenamento e atualização
// dos 10 melhores resultados obtidos durante cada jogada.
// Incluido em: 'ranking.c' e em qualquer outro módulo que interaja com o jogo

#ifndef RANKING_H
#define RANKING_H

#define ARQUIVO_RANKING "placar.bin"  // Declaração do rquivo binário para salvar o score
#define TAM_NOME_PLACAR 9   // Declaração do máximo de caracteres para o nome no placar
#define TOP_RANKING 10  // Declaração do máximo de colocados
#define MAX_REGISTROS_RANKING 100 // Declaração da quantidade máxima de registros nesse arquivo binário


typedef struct tipo_placar
{
    char nome[TAM_NOME_PLACAR];
    float tempo;
    int pontos;
} TIPO_PLACAR;

// Protótipo das funções utilizadas
int carregarRanking(TIPO_PLACAR ranking[], int maxRegistros);
void ordenarRanking(TIPO_PLACAR ranking[], int quantidade);
int salvarPontuacaoRanking(const char *nome, int pontos, float tempo);

#endif
