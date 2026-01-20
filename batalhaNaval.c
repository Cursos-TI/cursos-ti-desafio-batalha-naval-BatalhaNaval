#include <stdio.h>

int main() {
//Declarando as variáveis
    int matriz[10][10];
    int linha, coluna;

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            matriz[i][j] = 0;
        }
    }
//Entrada do usuário, navio na horizontal
    printf("Escolha a posição do navio horizontal (tamanho 3):\n");
    printf("Linha: ");
    scanf("%d", &linha);
    printf("Coluna: ");
    scanf("%d", &coluna);
//Verificando posição
    if (linha < 0 || linha > 9 || coluna < 0 || coluna > 7) {
        printf("Posição inválida ou navio não cabe na horizontal!\n");
    } else {
        for (int i = 0; i < 3; i++) {
            matriz[linha][coluna + i] = 3;
            }
//Entrada do usuário, navio vertical
    printf("\nEscolha a posição do navio vertical (tamanho 3):\n");
    printf("Linha: ");
    scanf("%d", &linha);
    printf("Coluna: ");
    scanf("%d", &coluna);
//Verificando a posição
    if (linha < 0 || linha > 7 || coluna < 0 || coluna > 9) {
        printf("Posição inválida ou navio não cabe na vertical!\n");
    } else {
        int pode_colocar = 1;
        for (int i = 0; i < 3; i++) {
            if (matriz[linha + i][coluna] != 0) {
                pode_colocar = 0;
                break;
            }
        }
//Posicionando o navio
        if (pode_colocar) {
            for (int i = 0; i < 3; i++) {
                matriz[linha + i][coluna] = 3;
            }
        } else {
            printf("Erro: navio vertical se sobrepõe a outro!\n");
        }
    }
//Entrada do usuário, navios diagonais
    for (int c = 1; c <= 2; c++) {
        printf("\nEscolha a posição do navio diagonal %d (tamanho 3):\n", c);
        printf("Linha: ");
        scanf("%d", &linha);
        printf("Coluna: ");
        scanf("%d", &coluna);
//Verificando a posição
        if (linha < 2 || linha > 9 || coluna < 2 || coluna > 9) {
            printf("Posição inválida ou navio não cabe na diagonal!\n");
        } else {
            int pode_colocar = 1;
            for (int i = 0; i < 3; i++) {
                if (matriz[linha - i][coluna - i] != 0) {
                    pode_colocar = 0;
                    break;
                }
            }
//Posicionando o navio diagonal
            if (pode_colocar) {
                for (int i = 0; i < 3; i++) {
                    matriz[linha - i][coluna - i] = 3;
                }
            } else {
                printf("Erro: navio diagonal se sobrepõe a outro!\n");
            }
        }
    }
//Imprimindo tabuleiro final
    printf("\nTabuleiro final:\n");
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("[%d] ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}

