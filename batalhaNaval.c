#include <stdio.h>

#define TAMANHO 10

// Matrizes do jogo
int tabuleiro[TAMANHO][TAMANHO] = {0};    // Tabuleiro principal (0 = água, 3 = navio, 5 = habilidade)
int cone[TAMANHO][TAMANHO] = {0};         // Matriz para habilidade Cone
int cruz[TAMANHO][TAMANHO] = {0};         // Matriz para habilidade Cruz
int octaedro[TAMANHO][TAMANHO] = {0};     // Matriz para habilidade Octaedro

// Função para posicionar navios no tabuleiro
void posicionar_navios() {
    // Navio horizontal: linha 0, colunas 0 a 2
    for (int i = 0; i < 3; i++)
        tabuleiro[0][i] = 3;

    // Navio vertical: coluna 3, linhas 2 a 4
    for (int i = 0; i < 3; i++)
        tabuleiro[2 + i][3] = 3;

    // Navio vertical: coluna 8, linhas 4 a 6
    for (int i = 0; i < 3; i++)
        tabuleiro[4 + i][8] = 3;

    // Navio diagonal ↘: (6,0), (7,1), (8,2)
    for (int i = 0; i < 3; i++)
        tabuleiro[6 + i][i] = 3;

    // Navio diagonal ↙: (0,9), (1,8), (2,7)
    for (int i = 0; i < 3; i++)
        tabuleiro[i][9 - i] = 3;
}

// Aplica habilidade Cone a partir da posição (l, c)
void aplicar_cone(int l, int c) {
    for (int i = -1; i <= 1; i++) {
        for (int j = 0; j <= 2; j++) {
            int lin = l + i;
            int col = c + j;

            // Verifica limites do tabuleiro
            if (lin >= 0 && lin < TAMANHO && col >= 0 && col < TAMANHO)
                cone[lin][col] = 1;
        }
    }
}

// Aplica habilidade Cruz a partir da posição (l, c)
void aplicar_cruz(int l, int c) {
    for (int i = -1; i <= 1; i++) {
        for (int j = -1; j <= 1; j++) {
            // A cruz afeta centro, cima, baixo, esquerda e direita
            if ((i == 0 || j == 0) && (i != j)) {
                int lin = l + i;
                int col = c + j;

                if (lin >= 0 && lin < TAMANHO && col >= 0 && col < TAMANHO)
                    cruz[lin][col] = 1;
            }
        }
    }
    // Posição central também afetada
    cruz[l][c] = 1;
}

// Aplica habilidade Octaedro (área 3x3 sem diagonais)
void aplicar_octaedro(int l, int c) {
    for (int i = -1; i <= 1; i++) {
        for (int j = -1; j <= 1; j++) {
            int lin = l + i;
            int col = c + j;

            // Apenas vizinhos (inclusive diagonais), exceto fora do tabuleiro
            if ((i != 0 || j != 0) && lin >= 0 && lin < TAMANHO && col >= 0 && col < TAMANHO)
                octaedro[lin][col] = 1;
        }
    }
    // Centro incluso
    octaedro[l][c] = 1;
}

// Sobrepõe as áreas afetadas das habilidades no tabuleiro com o valor 5
void sobrepor_habilidades() {
    for (int i = 0; i < TAMANHO; i++) {
        for (int j = 0; j < TAMANHO; j++) {
            if (cone[i][j] || cruz[i][j] || octaedro[i][j])
                tabuleiro[i][j] = 5;
        }
    }
}

// Exibe o tabuleiro com moldura e numeração
void exibir_tabuleiro_formatado() {
    // Cabeçalho com numeração das colunas
    printf("\n    ");
    for (int j = 0; j < TAMANHO; j++) printf("%d ", j);

    // Linha separadora superior
    printf("\n   ");
    for (int j = 0; j < TAMANHO * 2 + 1; j++) printf("-");
    printf("\n");

    // Impressão das linhas com numeração lateral
    for (int i = 0; i < TAMANHO; i++) {
        printf("%2d |", i);  // Número da linha
        for (int j = 0; j < TAMANHO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("|\n");
    }

    // Linha separadora inferior
    printf("   ");
    for (int j = 0; j < TAMANHO * 2 + 1; j++) printf("-");
    printf("\n");

    // Numeração das colunas novamente na base
    printf("    ");
    for (int j = 0; j < TAMANHO; j++) printf("%d ", j);
    printf("\n");
}

// Função principal do programa
int main() {
    posicionar_navios();              // Coloca os navios no tabuleiro
    aplicar_cone(1, 1);               // Aplica cone na posição (1,1)
    aplicar_cruz(5, 5);               // Aplica cruz na posição (5,5)
    aplicar_octaedro(7, 7);          // Aplica octaedro na posição (7,7)
    sobrepor_habilidades();          // Habilidades sobrepõem valores anteriores
    exibir_tabuleiro_formatado();    // Exibe o tabuleiro final com molduras e coordenadas
    return 0;
}
