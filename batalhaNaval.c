#include <stdio.h>
#include <stdbool.h>

// Definições de constantes para melhor legibilidade
#define TAMANHO_TABULEIRO 10
#define TAMANHO_NAVIO 3
#define AGUA 0
#define NAVIO 3

int main() {
    // -------------------------------
    // 1. Declaração e Inicialização do Tabuleiro 10x10
    // -------------------------------
    // 0 = água | 3 = parte do navio
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];

    // Inicializa todo o tabuleiro com 0 (água)
    for (int linha = 0; linha < TAMANHO_TABULEIRO; linha++) {
        for (int coluna = 0; coluna < TAMANHO_TABULEIRO; coluna++) {
            tabuleiro[linha][coluna] = AGUA;
        }
    }

    // Vetor simbólico para os navios (poderia ser apenas o número 3)
    int navio[TAMANHO_NAVIO] = {NAVIO, NAVIO, NAVIO};

    // -------------------------------
    // 2. Coordenadas Iniciais dos Quatro Navios (Fixas)
    // -------------------------------

    // Navio 1: Horizontal
    int n1_linha = 1; 
    int n1_coluna = 1; 

    // Navio 2: Vertical
    int n2_linha = 5; 
    int n2_coluna = 7; 
    
    // Navio 3: Diagonal Principal (Linha e Coluna AUMENTAM: \ )
    int n3_linha = 0;
    int n3_coluna = 4;

    // Navio 4: Diagonal Secundária (Linha AUMENTA, Coluna DIMINUI: / )
    int n4_linha = 7;
    int n4_coluna = 5;

    // Variável de controle para validação
    bool podePosicionar;

    // =======================================================
    // Posicionamento do Navio 1: HORIZONTAL
    // =======================================================
    
    podePosicionar = true;

    // A. Validação de Limites (Horizontal):
    // Verifica se a linha inicial está ok E se a coluna final (coluna + 2) não excede 9.
    if (n1_linha < 0 || n1_linha >= TAMANHO_TABULEIRO || n1_coluna < 0 || n1_coluna + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        podePosicionar = false;
        printf("❌ ERRO Navio 1 (H): Fora dos limites.\n");
    }
    
    // B. Validação de Sobreposição (Horizontal):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            if (tabuleiro[n1_linha][n1_coluna + i] == NAVIO) {
                podePosicionar = false;
                printf("❌ ERRO Navio 1 (H): Sobreposição detectada.\n");
                break;
            }
        }
    }

    // C. Posicionamento (se for válido):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            tabuleiro[n1_linha][n1_coluna + i] = navio[i];
        }
        printf("✅ Navio 1 (H) posicionado com sucesso.\n");
    }

    // =======================================================
    // Posicionamento do Navio 2: VERTICAL
    // =======================================================

    podePosicionar = true;

    // A. Validação de Limites (Vertical):
    // Verifica se a coluna inicial está ok E se a linha final (linha + 2) não excede 9.
    if (n2_coluna < 0 || n2_coluna >= TAMANHO_TABULEIRO || n2_linha < 0 || n2_linha + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        podePosicionar = false;
        printf("❌ ERRO Navio 2 (V): Fora dos limites.\n");
    }

    // B. Validação de Sobreposição (Vertical):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            if (tabuleiro[n2_linha + i][n2_coluna] == NAVIO) {
                podePosicionar = false;
                printf("❌ ERRO Navio 2 (V): Sobreposição detectada.\n");
                break;
            }
        }
    }

    // C. Posicionamento (se for válido):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            tabuleiro[n2_linha + i][n2_coluna] = navio[i];
        }
        printf("✅ Navio 2 (V) posicionado com sucesso.\n");
    }

    // =======================================================
    // Posicionamento do Navio 3: DIAGONAL PRINCIPAL ( \ )
    // =======================================================

    podePosicionar = true;
    
    // A. Validação de Limites (Diagonal Principal):
    // Verifica se a linha e coluna final ( + 2) não excedem 9.
    if (n3_linha < 0 || n3_linha + TAMANHO_NAVIO > TAMANHO_TABULEIRO || n3_coluna < 0 || n3_coluna + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        podePosicionar = false;
        printf("❌ ERRO Navio 3 (D1): Fora dos limites.\n");
    }

    // B. Validação de Sobreposição (Diagonal Principal):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            // Posição a ser verificada: [Linha inicial + i][Coluna inicial + i]
            if (tabuleiro[n3_linha + i][n3_coluna + i] == NAVIO) {
                podePosicionar = false;
                printf("❌ ERRO Navio 3 (D1): Sobreposição detectada.\n");
                break;
            }
        }
    }

    // C. Posicionamento (se for válido):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            // Posiciona em: [Linha inicial + i][Coluna inicial + i]
            tabuleiro[n3_linha + i][n3_coluna + i] = navio[i];
        }
        printf("✅ Navio 3 (D1) posicionado com sucesso.\n");
    }

    // =======================================================
    // Posicionamento do Navio 4: DIAGONAL SECUNDÁRIA ( / )
    // =======================================================

    podePosicionar = true;

    // A. Validação de Limites (Diagonal Secundária):
    // Linha final (+ 2) não excede 9.
    // Coluna final (- 2) não é menor que 0.
    if (n4_linha < 0 || n4_linha + TAMANHO_NAVIO > TAMANHO_TABULEIRO || n4_coluna < TAMANHO_NAVIO - 1 || n4_coluna >= TAMANHO_TABULEIRO) {
        podePosicionar = false;
        printf("❌ ERRO Navio 4 (D2): Fora dos limites.\n");
    }

    // B. Validação de Sobreposição (Diagonal Secundária):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            // Posição a ser verificada: [Linha inicial + i][Coluna inicial - i]
            if (tabuleiro[n4_linha + i][n4_coluna - i] == NAVIO) {
                podePosicionar = false;
                printf("❌ ERRO Navio 4 (D2): Sobreposição detectada.\n");
                break;
            }
        }
    }

    // C. Posicionamento (se for válido):
    if (podePosicionar) {
        for (int i = 0; i < TAMANHO_NAVIO; i++) {
            // Posiciona em: [Linha inicial + i][Coluna inicial - i]
            tabuleiro[n4_linha + i][n4_coluna - i] = navio[i];
        }
        printf("✅ Navio 4 (D2) posicionado com sucesso.\n");
    }


    // -------------------------------
    // 3. Exibição do tabuleiro
    // -------------------------------
    printf("\n\n=== TABULEIRO DE BATALHA NAVAL (10x10) ===\n");
    
    // Imprime o cabeçalho das colunas
    printf("  |");
    for (int col = 0; col < TAMANHO_TABULEIRO; col++) {
        printf(" %d", col);
    }
    printf("\n--+----------------------\n");


    for (int linha = 0; linha < TAMANHO_TABULEIRO; linha++) {
        printf("%d |", linha); // Imprime o número da linha
        for (int coluna = 0; coluna < TAMANHO_TABULEIRO; coluna++) {
            // Imprime o valor da posição, formatado com espaço
            printf(" %d", tabuleiro[linha][coluna]); 
        }
        printf("\n"); // quebra de linha após cada linha do tabuleiro
    }

    printf("\nLegenda: %d = Água | %d = Navio\n", AGUA, NAVIO);

    return 0;
}