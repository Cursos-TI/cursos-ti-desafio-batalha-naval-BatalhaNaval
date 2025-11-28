#include <stdio.h>

int main() {
    char linha[10] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    int coluna[10] = {1,2,3,4,5,6,7,8,9,10};

    int tabuleiro[10][10];

    // Preenchendo o tabuleiro com zeros
    for (int i = 0; i < 10; i++){
        for (int j = 0; j < 10; j++) {
            tabuleiro[i][j] = 0;
        }
    }
    int navio1[3] = {3, 3, 3};
    int navio2[3] = {3, 3, 3};

    int linha_navio1 = 2;
    int coluna_navio1 = 4;

    int linha_navio2 = 5;
    int coluna_navio2 = 1;

    for (int i = 0; i < 3; i ++) {
        tabuleiro [linha_navio1][coluna_navio1 + i] = navio1[i];

    }

    for (int i = 0; i < 3; i ++) {
        tabuleiro [linha_navio2 + i][coluna_navio2] = navio2[i];

    }

    printf("******** Batalha Naval ********\n");
    printf("________________________________\n");

    // Imprime as colunas
    printf("   "); // Espaço para alinhar com as letras
    for (int c = 0; c < 10; c++) {
        printf("%2d ", coluna[c]);
    }
    printf("\n");

   

    // Imprime tabuleiro com letras
    for (int i = 0; i < 10; i++) {
        printf("%2d  ", linha[i]);  // Imprime letra da linha

        for (int j = 0; j < 10; j++) {
            printf("%2d ", tabuleiro[i][j]); // Conteúdo da célula
        }
        printf("\n");
    }

    return 0;
}
