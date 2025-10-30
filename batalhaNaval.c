#include <stdio.h>

#define TAM 10
#define TAM_NAVIO 3

int main(void) {
    int tabuleiro[TAM][TAM];
    int navioHorizontal[TAM_NAVIO] = {3,3,3};
    int navioVertical[TAM_NAVIO]   = {3,3,3};
    int linha, coluna;

    // zera tabuleiro
    for (linha = 0; linha < TAM; linha++) {
        for (coluna = 0; coluna < TAM; coluna++) {
            tabuleiro[linha][coluna] = 0;
        }
    }

    // posições iniciais (mudar aqui)
    int linhaH = 2, colunaH = 1; // horizontal
    int linhaV = 5, colunaV = 6; // vertical

    // valida limites
    if (linhaH < 0 || linhaH >= TAM || colunaH < 0 || colunaH + (TAM_NAVIO-1) >= TAM) {
        printf("erro: navio horizontal fora do tabuleiro\n");
        return 1;
    }
    if (linhaV < 0 || linhaV + (TAM_NAVIO-1) >= TAM || colunaV < 0 || colunaV >= TAM) {
        printf("erro: navio vertical fora do tabuleiro\n");
        return 1;
    }

    // checa sobreposição antes de colocar
    for (coluna = 0; coluna < TAM_NAVIO; coluna++) {
        if (tabuleiro[linhaH][colunaH + coluna] != 0) {
            printf("erro: sobreposicao no horizontal\n");
            return 1;
        }
    }
    for (linha = 0; linha < TAM_NAVIO; linha++) {
        if (tabuleiro[linhaV + linha][colunaV] != 0) {
            printf("erro: sobreposicao no vertical\n");
            return 1;
        }
    }

    // coloca horizontal
    for (coluna = 0; coluna < TAM_NAVIO; coluna++) {
        tabuleiro[linhaH][colunaH + coluna] = navioHorizontal[coluna];
    }
    // coloca vertical
    for (linha = 0; linha < TAM_NAVIO; linha++) {
        tabuleiro[linhaV + linha][colunaV] = navioVertical[linha];
    }

    // imprime
    for (linha = 0; linha < TAM; linha++) {
        for (coluna = 0; coluna < TAM; coluna++) {
            printf("%d ", tabuleiro[linha][coluna]);
        }
        printf("\n");
    }

    return 0;
}
