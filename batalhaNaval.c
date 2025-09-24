#include <stdio.h>

// Desafio Batalha Naval - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de Batalha Naval.
// Siga os comentários para implementar cada parte do desafio.

void exibirMatriz(int matriz[5][5], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    // Nível Novato - Posicionamento dos Navios
    // Sugestão: Declare uma matriz bidimensional para representar o tabuleiro (Ex: int tabuleiro[5][5];).
    // Sugestão: Posicione dois navios no tabuleiro, um verticalmente e outro horizontalmente.
    // Sugestão: Utilize `printf` para exibir as coordenadas de cada parte dos navios.

    //Criando o tabuleiro
                // X   Y
    int tabuleiro[10][10];

    ///preenchendo o tabuleiro


        ///Percorre X
        for(int i = 0; i < 10; i++)
        {
            ///Percorre Y
            for(int j = 0; j<10; j++)
            {
                tabuleiro[i][j] = 0;
            }
        }

        /// Navios a serem postos


        int navioArray1 [3] = {3,3,3};
        int navioArray2 [3] = {3,3,3};
        int navioArray3 [3] = {3,3,3};
        int navioArray4 [3] = {3,3,3};

        ///Posicionamento do navio 1

        int linhaNav1H = 2;
        int colunaNav1 = 5;

        ///ToDo: Implementar a distribuição dos navios 
        
        ///Implementando o navio na horizontal

            int linhaH = 2, colH = 4;
        /// Primeiro navio em diagonal
        int linhaNav3 = 0;
        int colunaNav3 = 0;

        ///Segundo navio em diagonal 
        int linhaNav4 = 7;
        int colunaNav4 = 2;


    for (int k = 0; k < 3; k++) {
        tabuleiro[linhaH][colH + k] = navioArray1[k];
    }

    // 4) Posicionar o navio vertical (coluna 7, linhas 5-7)
    
    int linhaV = 5, colV = 7;
    
    for (int k = 0; k < 3; k++) {
        tabuleiro[linhaV + k][colV] = navioArray2[k];
    }
// Primeiro navio em diagonal (canto superior esquerdo)
for (int i = 0; i < 3; i++) {
    tabuleiro[linhaNav3 + i][colunaNav3 + i] = navioArray3[i];
}

// Segundo navio em diagonal (começa na linha 7, col 2)
for (int i = 0; i < 3; i++) {
    tabuleiro[linhaNav4 + i][colunaNav4 + i] = navioArray4[i];
}
        ///Exibe tabuleiro

        for(int i = 0; i < 10; i++)
        {
            ///Percorre Y
            for(int j = 0; j<10; j++)
            {
                printf(" %d", tabuleiro[i][j]);
            }

            printf("\n");
        }

        ///Segundo navio na diagonal




    // Nível Aventureiro - Expansão do Tabuleiro e Posicionamento Diagonal
    // Sugestão: Expanda o tabuleiro para uma matriz 10x10.
    // Sugestão: Posicione quatro navios no tabuleiro, incluindo dois na diagonal.
    // Sugestão: Exiba o tabuleiro completo no console, mostrando 0 para posições vazias e 3 para posições ocupadas.

    // Nível Mestre - Habilidades Especiais com Matrizes
    // Sugestão: Crie matrizes para representar habilidades especiais como cone, cruz, e octaedro.
    // Sugestão: Utilize estruturas de repetição aninhadas para preencher as áreas afetadas por essas habilidades no tabuleiro.
    // Sugestão: Exiba o tabuleiro com as áreas afetadas, utilizando 0 para áreas não afetadas e 1 para áreas atingidas.

     // Tamanho fixo para os padrões
    int tamanho = 5;

    // =====================
    // Cone
    // =====================
    int cone[5][5] = {0}; // inicia com tudo 0

    // Preencher cone (pirâmide invertida)
    cone[0][2] = 1;
    cone[1][1] = cone[1][2] = cone[1][3] = 1;
    for (int j = 0; j < 5; j++) cone[2][j] = 1; // linha toda

    printf("Cone:\n");
    exibirMatriz(cone, tamanho);

    // =====================
    // Octaedro
    // =====================
    int octaedro[5][5] = {0};

    octaedro[0][2] = 1;
    octaedro[1][1] = octaedro[1][2] = octaedro[1][3] = 1;
    octaedro[2][2] = 1;
    octaedro[3][1] = octaedro[3][2] = octaedro[3][3] = 1;
    octaedro[4][2] = 1;

    printf("Octaedro:\n");
    exibirMatriz(octaedro, tamanho);

    // =====================
    // Cruz
    // =====================
    int cruz[5][5] = {0};

    for (int j = 0; j < 5; j++) cruz[2][j] = 1; // linha do meio
    for (int i = 0; i < 5; i++) cruz[i][2] = 1; // coluna do meio

    printf("Cruz:\n");
    exibirMatriz(cruz, tamanho);


    return 0;
}
