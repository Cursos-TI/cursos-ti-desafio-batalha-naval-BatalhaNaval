#include <stdio.h>

// Desafio Batalha Naval - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de Batalha Naval.
// Siga os comentários para implementar cada parte do desafio.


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

        ///Posicionamento do navio 1

        int linhaNav1H = 2;
        int colunaNav1 = 5;

        ///ToDo: Implementar a distribuição dos navios 
        
        ///Implementando o navio na horizontal

            int linhaH = 2, colH = 4;
        
        int linhaNav3 = 1;
        int colunaNav3 = 1;

    for (int k = 0; k < 3; k++) {
        tabuleiro[linhaH][colH + k] = navioArray1[k];
    }

    // 4) Posicionar o navio vertical (coluna 7, linhas 5-7)
    int linhaV = 5, colV = 7;
    for (int k = 0; k < 3; k++) {
        tabuleiro[linhaV + k][colV] = navioArray2[k];
    }

    for(int i = 0; i <= 3; i++)
    {
        for(int j = 0; j < i; j++)
        {
            tabuleiro[linhaNav3 + i][colunaNav3 + i] = navioArray3[j];
        }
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






    // Nível Aventureiro - Expansão do Tabuleiro e Posicionamento Diagonal
    // Sugestão: Expanda o tabuleiro para uma matriz 10x10.
    // Sugestão: Posicione quatro navios no tabuleiro, incluindo dois na diagonal.
    // Sugestão: Exiba o tabuleiro completo no console, mostrando 0 para posições vazias e 3 para posições ocupadas.

    // Nível Mestre - Habilidades Especiais com Matrizes
    // Sugestão: Crie matrizes para representar habilidades especiais como cone, cruz, e octaedro.
    // Sugestão: Utilize estruturas de repetição aninhadas para preencher as áreas afetadas por essas habilidades no tabuleiro.
    // Sugestão: Exiba o tabuleiro com as áreas afetadas, utilizando 0 para áreas não afetadas e 1 para áreas atingidas.

    // Exemplos de exibição das habilidades:
    // Exemplo para habilidade em cone:
    // 0 0 1 0 0
    // 0 1 1 1 0
    // 1 1 1 1 1
    
    // Exemplo para habilidade em octaedro:
    // 0 0 1 0 0
    // 0 1 1 1 0
    // 0 0 1 0 0

    // Exemplo para habilidade em cruz:
    // 0 0 1 0 0
    // 1 1 1 1 1
    // 0 0 1 0 0

    return 0;
}
