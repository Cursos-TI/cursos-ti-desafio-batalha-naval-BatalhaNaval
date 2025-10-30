#include <stdio.h>

#define TAM 10
#define TAM_NAVIO 3

int main(void) {
    int tabuleiro[TAM][TAM];
    int linha, coluna;

    for (linha = 0; linha < TAM; linha++)
        for (coluna = 0; coluna < TAM; coluna++)
            tabuleiro[linha][coluna] = 0;

    /* posições iniciais (mudar aqui) */
    int linhaH = 1, colunaH = 1; // horizontal
    int linhaV = 4, colunaV = 6; // vertical
    int linhaDP = 6, colunaDP = 1; // diagonal principal (↘)
    int linhaDS = 1, colunaDS = 8; // diagonal secundária (↙)

    /* valida limites */
    if (linhaH < 0 || linhaH >= TAM || colunaH < 0 || colunaH + (TAM_NAVIO-1) >= TAM) {
        printf("erro: horizontal fora\n"); return 1;
    }
    if (linhaV < 0 || linhaV + (TAM_NAVIO-1) >= TAM || colunaV < 0 || colunaV >= TAM) {
        printf("erro: vertical fora\n"); return 1;
    }
    if (linhaDP < 0 || colunaDP < 0 || linhaDP + (TAM_NAVIO-1) >= TAM || colunaDP + (TAM_NAVIO-1) >= TAM) {
        printf("erro: diagonal principal fora\n"); return 1;
    }
    if (linhaDS < 0 || colunaDS < 0 || linhaDS + (TAM_NAVIO-1) >= TAM || colunaDS - (TAM_NAVIO-1) < 0) {
        printf("erro: diagonal secundaria fora\n"); return 1;
    }

    /* checa sobreposição */
    for (coluna = 0; coluna < TAM_NAVIO; coluna++)
        if (tabuleiro[linhaH][colunaH + coluna] != 0) { printf("erro: sobreposicao H\n"); return 1; }

    for (linha = 0; linha < TAM_NAVIO; linha++)
        if (tabuleiro[linhaV + linha][colunaV] != 0) { printf("erro: sobreposicao V\n"); return 1; }

    for (linha = 0; linha < TAM_NAVIO; linha++)
        if (tabuleiro[linhaDP + linha][colunaDP + linha] != 0) { printf("erro: sobreposicao DP\n"); return 1; }

    for (linha = 0; linha < TAM_NAVIO; linha++)
        if (tabuleiro[linhaDS + linha][colunaDS - linha] != 0) { printf("erro: sobreposicao DS\n"); return 1; }

    /* coloca navios (valor 3) */
    for (coluna = 0; coluna < TAM_NAVIO; coluna++)
        tabuleiro[linhaH][colunaH + coluna] = 3;

    for (linha = 0; linha < TAM_NAVIO; linha++)
        tabuleiro[linhaV + linha][colunaV] = 3;

    for (linha = 0; linha < TAM_NAVIO; linha++)
        tabuleiro[linhaDP + linha][colunaDP + linha] = 3;

    for (linha = 0; linha < TAM_NAVIO; linha++)
        tabuleiro[linhaDS + linha][colunaDS - linha] = 3;

    /* imprime */
    for (linha = 0; linha < TAM; linha++) {
        for (coluna = 0; coluna < TAM; coluna++)
            printf("%d ", tabuleiro[linha][coluna]);
        printf("\n");
    }

    return 0;
}
