#include <stdio.h>

#define TAM 5 

void imprimirMatriz(int matriz[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

void limparMatriz(int matriz[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            matriz[i][j] = 0;
        }
    }
}

int main() {
    int matriz[TAM][TAM];
    int linha, coluna;
    int escolha;

    printf("Escolha a habilidade:\n");
    printf("1 - Cone\n");
    printf("2 - Cruz\n");
    printf("3 - Octaedro\n");
    printf("Digite sua escolha: ");
    scanf("%d", &escolha);

    printf("Digite a linha central (0 a %d): ", TAM - 1);
    scanf("%d", &linha);
    printf("Digite a coluna central (0 a %d): ", TAM - 1);
    scanf("%d", &coluna);

    limparMatriz(matriz);

    switch (escolha) {
        case 1:
            printf("\nHabilidade: Cone\n");
            if (linha - 2 >= 0) matriz[linha - 2][coluna] = 1;  // Topo
            if (linha - 1 >= 0) {
                if (coluna - 1 >= 0) matriz[linha - 1][coluna - 1] = 1;
                matriz[linha - 1][coluna] = 1;
                if (coluna + 1 < TAM) matriz[linha - 1][coluna + 1] = 1;
            }
            if (linha < TAM) {
                for (int j = coluna - 2; j <= coluna + 2; j++) {
                    if (j >= 0 && j < TAM) matriz[linha][j] = 1;
                }
            }
            break;

        case 2:
            printf("\nHabilidade: Cruz\n");
            if (linha - 1 >= 0) matriz[linha - 1][coluna] = 1;
            matriz[linha][coluna] = 1;
            if (linha + 1 < TAM) matriz[linha + 1][coluna] = 1;
            for (int j = coluna - 2; j <= coluna + 2; j++) {
                if (j >= 0 && j < TAM) matriz[linha][j] = 1;
            }
            break;

        case 3:
            printf("\nHabilidade: Octaedro\n");
            if (linha - 1 >= 0) matriz[linha - 1][coluna] = 1;
            matriz[linha][coluna] = 1;
            if (linha + 1 < TAM) matriz[linha + 1][coluna] = 1;
            if (coluna - 1 >= 0) matriz[linha][coluna - 1] = 1;
            if (coluna + 1 < TAM) matriz[linha][coluna + 1] = 1;
            break;

        default:
            printf("Escolha inválida!\n");
            return 1;
    }

    printf("\nResultado:\n");
    imprimirMatriz(matriz);

    return 0;
}
