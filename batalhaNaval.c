#include <stdio.h>

int main() {
    int linhas = 5;
    int colunas = 5;

    int tabuleiro[5][5] = {0};

    int navioVerticalX = 1;
    int navioVerticalY = 0;
    int tamanhoNavioVertical = 3;

    int navioHorizontalX = 4;
    int navioHorizontalY = 2;
    int tamanhoNavioHorizontal = 3;

    printf("Coordenadas do Navio Vertical:\n");
    for(int i = 0; i < tamanhoNavioVertical; i++) {
        tabuleiro[navioVerticalY + i][navioVerticalX] = 1; 
        printf("(%d, %d)\n", navioVerticalY + i, navioVerticalX);
    }

    printf("\nCoordenadas do Navio Horizontal:\n");
    for(int i = 0; i < tamanhoNavioHorizontal; i++) {
        tabuleiro[navioHorizontalX][navioHorizontalY + i] = 1; 
        printf("(%d, %d)\n", navioHorizontalX, navioHorizontalY + i);
    }

    return 0;
}
