#include <stdio.h>

// Desafio Batalha Naval - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de Batalha Naval.
// Siga os comentários para implementar cada parte do desafio.

// Dimensões do tabuleiro principal (Aventureiro/Mestre)
#define LINHAS 10
#define COLUNAS 10

// Tamanho dos navios
#define TAMANHO_NAVIO 3

// Tamanho das matrizes de habilidade (5x5)
#define TAM_HAB 5

// Valores utilizados no tabuleiro
#define AGUA      0   // posição vazia
#define NAVIO     3   // posição ocupada por navio
#define HABILIDADE 1  // posição afetada por habilidade

int main() {

    /* =========================================================
     * NÍVEL NOVATO - Posicionamento dos Navios
     * Tabuleiro 5x5 com dois navios: um vertical e um horizontal
     * ========================================================= */

    // Sugestão: Declare uma matriz bidimensional para representar o tabuleiro (Ex: int tabuleiro[5][5];).
    int tabuleiroNovato[5][5] = {0};

    // Coordenadas de origem do navio vertical (linha inicial, coluna fixa)
    int navioV_linha = 0;
    int navioV_coluna = 1;

    // Coordenadas de origem do navio horizontal (linha fixa, coluna inicial)
    int navioH_linha = 3;
    int navioH_coluna = 2;

    // Sugestão: Posicione dois navios no tabuleiro, um verticalmente e outro horizontalmente.
    // Posicionamento do navio vertical (ocupa 3 células para baixo)
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiroNovato[navioV_linha + i][navioV_coluna] = NAVIO;
    }

    // Posicionamento do navio horizontal (ocupa 3 células para a direita)
    for (int j = 0; j < TAMANHO_NAVIO; j++) {
        tabuleiroNovato[navioH_linha][navioH_coluna + j] = NAVIO;
    }

    // Sugestão: Utilize `printf` para exibir as coordenadas de cada parte dos navios.
    printf("=== NIVEL NOVATO ===\n");
    printf("Coordenadas do Navio Vertical:\n");
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        printf("  (%d, %d)\n", navioV_linha + i, navioV_coluna);
    }

    printf("Coordenadas do Navio Horizontal:\n");
    for (int j = 0; j < TAMANHO_NAVIO; j++) {
        printf("  (%d, %d)\n", navioH_linha, navioH_coluna + j);
    }
    printf("\n");


    /* =========================================================
     * NÍVEL AVENTUREIRO - Expansão do Tabuleiro e Posicionamento Diagonal
     * Tabuleiro 10x10 com quatro navios: horizontal, vertical e dois na diagonal
     * ========================================================= */

    // Sugestão: Expanda o tabuleiro para uma matriz 10x10.
    int tabuleiro[LINHAS][COLUNAS] = {0};

    // --- Navio 1: Horizontal (linha 0, colunas 0-2) ---
    int navio1_linha  = 0;
    int navio1_coluna = 0;
    for (int j = 0; j < TAMANHO_NAVIO; j++) {
        tabuleiro[navio1_linha][navio1_coluna + j] = NAVIO;
    }

    // --- Navio 2: Vertical (linhas 0-2, coluna 5) ---
    int navio2_linha  = 0;
    int navio2_coluna = 5;
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiro[navio2_linha + i][navio2_coluna] = NAVIO;
    }

    // --- Navio 3: Diagonal principal (↘), origem (3, 3) ---
    int navio3_linha  = 3;
    int navio3_coluna = 3;
    for (int k = 0; k < TAMANHO_NAVIO; k++) {
        tabuleiro[navio3_linha + k][navio3_coluna + k] = NAVIO;
    }

    // --- Navio 4: Diagonal secundária (↙), origem (6, 8) ---
    int navio4_linha  = 6;
    int navio4_coluna = 8;
    for (int k = 0; k < TAMANHO_NAVIO; k++) {
        tabuleiro[navio4_linha + k][navio4_coluna - k] = NAVIO;
    }

    // Sugestão: Exiba o tabuleiro completo no console, mostrando 0 para posições vazias e 3 para posições ocupadas.
    printf("=== NIVEL AVENTUREIRO ===\n");
    printf("Tabuleiro 10x10 (0 = agua, 3 = navio):\n");
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    printf("\n");


    /* =========================================================
     * NÍVEL MESTRE - Habilidades Especiais com Matrizes
     * Três habilidades: Cone, Cruz e Octaedro (matrizes 5x5)
     * ========================================================= */

    // Sugestão: Crie matrizes para representar habilidades especiais como cone, cruz, e octaedro.
    int cone[TAM_HAB][TAM_HAB]      = {0};
    int cruz[TAM_HAB][TAM_HAB]      = {0};
    int octaedro[TAM_HAB][TAM_HAB]  = {0};

    int meio = TAM_HAB / 2; // índice central = 2

    // Sugestão: Utilize estruturas de repetição aninhadas para preencher as áreas afetadas por essas habilidades no tabuleiro.

    // --- Habilidade: CONE (abre para baixo, vértice no topo central) ---
    // Linha i afeta colunas de (meio - i) até (meio + i)
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            if (j >= meio - i && j <= meio + i) {
                cone[i][j] = HABILIDADE;
            }
        }
    }

    // --- Habilidade: CRUZ (linha central + coluna central) ---
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            if (i == meio || j == meio) {
                cruz[i][j] = HABILIDADE;
            }
        }
    }

    // --- Habilidade: OCTAEDRO (losango / diamante) ---
    // Uma célula (i, j) pertence ao losango se |i - meio| + |j - meio| <= meio
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            int di = i - meio;
            int dj = j - meio;
            if (di < 0) di = -di;
            if (dj < 0) dj = -dj;
            if (di + dj <= meio) {
                octaedro[i][j] = HABILIDADE;
            }
        }
    }

    // Sugestão: Exiba o tabuleiro com as áreas afetadas, utilizando 0 para áreas não afetadas e 1 para áreas atingidas.

    // Exemplos de exibição das habilidades:
    // Exemplo para habilidade em cone:
    // 0 0 1 0 0
    // 0 1 1 1 0
    // 1 1 1 1 1
    printf("=== NIVEL MESTRE ===\n");
    printf("Habilidade: CONE\n");
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            printf("%d ", cone[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Exemplo para habilidade em octaedro:
    // 0 0 1 0 0
    // 0 1 1 1 0
    // 0 0 1 0 0
    printf("Habilidade: OCTAEDRO\n");
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            printf("%d ", octaedro[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Exemplo para habilidade em cruz:
    // 0 0 1 0 0
    // 1 1 1 1 1
    // 0 0 1 0 0
    printf("Habilidade: CRUZ\n");
    for (int i = 0; i < TAM_HAB; i++) {
        for (int j = 0; j < TAM_HAB; j++) {
            printf("%d ", cruz[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}
