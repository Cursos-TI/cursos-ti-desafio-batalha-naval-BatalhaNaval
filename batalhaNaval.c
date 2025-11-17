#include <stdio.h>

int main() {

    // criando a matriz 10x10
    int tabuleiro[10][10];

    // preenchendo tudo com 0 (água)
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            tabuleiro[i][j] = 0; // tudo começa sem navio
        }
    }

    // tamanho dos navios (3 casas)
    int tamanho = 3;

    // definindo onde cada navio começa
    int hLinha = 2;    // navio horizontal na linha 2
    int hColuna = 4;   // e começa na coluna 4 (E)

    int vLinha = 5;    // navio vertical começa na linha 5
    int vColuna = 1;   // e fica na coluna 1 (B)

    // posicionando navio horizontal
    for (int i = 0; i < tamanho; i++) {
        tabuleiro[hLinha][hColuna + i] = 3;  // 3 significa navio
    }

    // posicionando navio vertical
    for (int i = 0; i < tamanho; i++) {
        tabuleiro[vLinha + i][vColuna] = 3;
    }

    // imprimindo o tabuleiro com letras e numeros
    printf("    A B C D E F G H I J\n");   // cabeçalho de letras
    printf("    --------------------\n");

    for (int i = 0; i < 10; i++) {
        printf("%d | ", i);  // numeração vertical

        for (int j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]); // mostrando o valor da casa
        }
        printf("\n");
    }

    return 0;
}
