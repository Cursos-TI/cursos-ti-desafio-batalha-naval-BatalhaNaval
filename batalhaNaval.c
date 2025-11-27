#include <stdio.h>

#define TAM 10      // tamanho do tabuleiro
#define NAV 3       // tamanho dos navios


int posicaoLivre(int tab[TAM][TAM], int linha, int coluna) {
    if (tab[linha][coluna] == 3)
        return 0;
    return 1;
}

int main() {

    
    int tabuleiro[TAM][TAM];

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    
    int linhaH = 1, colunaH = 2;

    int valido = 1;

    
    if (colunaH + NAV > TAM)
        valido = 0;

    
    for (int i = 0; i < NAV && valido; i++)
        if (!posicaoLivre(tabuleiro, linhaH, colunaH + i))
            valido = 0;

    
    if (valido) {
        for (int i = 0; i < NAV; i++)
            tabuleiro[linhaH][colunaH + i] = 3;
    }

    
    int linhaV = 5, colunaV = 4;

    valido = 1;

    if (linhaV + NAV > TAM)
        valido = 0;

    for (int i = 0; i < NAV && valido; i++)
        if (!posicaoLivre(tabuleiro, linhaV + i, colunaV))
            valido = 0;

    if (valido) {
        for (int i = 0; i < NAV; i++)
            tabuleiro[linhaV + i][colunaV] = 3;
    }

    
    int linhaD1 = 0, colunaD1 = 0;

    valido = 1;

    if (linhaD1 + NAV > TAM || colunaD1 + NAV > TAM)
        valido = 0;

    for (int i = 0; i < NAV && valido; i++)
        if (!posicaoLivre(tabuleiro, linhaD1 + i, colunaD1 + i))
            valido = 0;

    if (valido) {
        for (int i = 0; i < NAV; i++)
            tabuleiro[linhaD1 + i][colunaD1 + i] = 3;
    }

    
    int linhaD2 = 2, colunaD2 = 8;

    valido = 1;

    if (linhaD2 + NAV > TAM || colunaD2 - (NAV - 1) < 0)
        valido = 0;

    for (int i = 0; i < NAV && valido; i++)
        if (!posicaoLivre(tabuleiro, linhaD2 + i, colunaD2 - i))
            valido = 0;

    if (valido) {
        for (int i = 0; i < NAV; i++)
            tabuleiro[linhaD2 + i][colunaD2 - i] = 3;
    }

    printf("\n======= TABULEIRO COMPLETO =======\n\n");

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}