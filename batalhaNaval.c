#include <stdio.h>

int main() {
    int tamanho = 10;

    int tabuleiro[10][10] = {0};

    int linhaNavio1 = 2;
    int colunaNavio1 = 0;
    int tamanhoNavio1 = 4;
    for (int i = 0; i < tamanhoNavio1; i++) {
        tabuleiro[linhaNavio1][colunaNavio1 + i] = 3;
    }

    int linhaNavio2 = 5;
    int colunaNavio2 = 7;
    int tamanhoNavio2 = 4;
    for (int i = 0; i < tamanhoNavio2; i++) {
        tabuleiro[linhaNavio2 + i][colunaNavio2] = 3;
    }

    int tamanhoNavio3 = 4;
    for (int i = 0; i < tamanhoNavio3; i++) {
        tabuleiro[i][i] = 3;
    }

    int tamanhoNavio4 = 4;
    for (int i = 0; i < tamanhoNavio4; i++) {
        tabuleiro[i][9 - i] = 3;
    }

    printf("Tabuleiro de Batalha Naval:\n\n");
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
