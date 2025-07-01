#include <stdio.h>

#define TAMANHO_DO_TABULEIRO 10
#define TAMANHO_DO_NAVIO 3

// Função para exibir o tabuleiro
void exibirTabuleiro(int tabuleiro[TAMANHO_DO_TABULEIRO][TAMANHO_DO_TABULEIRO]) {
    for (int i = 0; i < TAMANHO_DO_TABULEIRO; i++) {
        for (int j = 0; j < TAMANHO_DO_TABULEIRO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

// Função para posicionar um navio horizontalmente
int posicionarNavioHorizontal(int tabuleiro[TAMANHO_DO_TABULEIRO][TAMANHO_DO_TABULEIRO], int linha, int coluna) {
    // Verifica se o navio cabe no tabuleiro
    if (coluna + TAMANHO_DO_NAVIO > TAMANHO_DO_TABULEIRO) {
        return 0; // Não cabe
    }
    // Verifica se já existe navio posicionado
    for (int i = 0; i < TAMANHO_DO_NAVIO; i++) {
        if (tabuleiro[linha][coluna + i] != 0) {
            return 0; // Sobreposição
        }
    }
    // Posiciona o navio
    for (int i = 0; i < TAMANHO_DO_NAVIO; i++) {
        tabuleiro[linha][coluna + i] = 3; // Representa o navio
    }
    return 1; // Sucesso
}

// Função para posicionar um navio verticalmente
int posicionarNavioVertical(int tabuleiro[TAMANHO_DO_TABULEIRO][TAMANHO_DO_TABULEIRO], int linha, int coluna) {
    // Verifica se o navio cabe no tabuleiro
    if (linha + TAMANHO_DO_NAVIO > TAMANHO_DO_TABULEIRO) {
        return 0; // Não cabe
    }
    // Verifica se já existe navio posicionado
    for (int i = 0; i < TAMANHO_DO_NAVIO; i++) {
        if (tabuleiro[linha + i][coluna] != 0) {
            return 0; // Sobreposição
        }
    }
    // Posiciona o navio
    for (int i = 0; i < TAMANHO_DO_NAVIO; i++) {
        tabuleiro[linha + i][coluna] = 4; // Representa o navio
    }
    return 1; // Sucesso
}

int main(void) {
    // Inicializa o tabuleiro com água (0)
    int tabuleiro[TAMANHO_DO_TABULEIRO][TAMANHO_DO_TABULEIRO] = {0};

    // Coordenadas para posicionar os navios
    int linhaNavioHorizontal = 2;
    int colunaNavioHorizontal = 1;

    int linhaNavioVertical = 0;
    int colunaNavioVertical = 4;

    // Posiciona os navios
    if (posicionarNavioHorizontal(tabuleiro, linhaNavioHorizontal, colunaNavioHorizontal)) {
        printf("Navio horizontal posicionado com sucesso.\n");
    } else {
        printf("Falha ao posicionar o navio horizontal.\n");
    }

    if (posicionarNavioVertical(tabuleiro, linhaNavioVertical, colunaNavioVertical)) {
        printf("Navio vertical posicionado com sucesso.\n");
    } else {
        printf("Falha ao posicionar o navio vertical.\n");
    }

    // Exibe o tabuleiro
    printf("\nTabuleiro:\n");
    exibirTabuleiro(tabuleiro);

    return 0;
}