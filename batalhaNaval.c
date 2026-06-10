#include <stdio.h>

// Desafio Batalha Naval - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de Batalha Naval.
// Siga os comentários para implementar cada parte do desafio.

int main()
{
    // Nível Novato - Posicionamento dos Navios
    // Sugestão: Declare uma matriz bidimensional para representar o tabuleiro (Ex: int tabuleiro[5][5];).
    // Sugestão: Posicione dois navios no tabuleiro, um verticalmente e outro horizontalmente.
    // Sugestão: Utilize `printf` para exibir as coordenadas de cada parte dos navios.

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

    // Tabuleiro 5x5
    int tabuleiro[5][5] = {0};

    // Navio vertical
    int navioVertical[3];

    // Navio horizontal
    int navioHorizontal[3];

    // Coordenada inicial do navio vertical
    int linhaVertical = 1;
    int colunaVertical = 0;

    // Coordenada inicial do navio horizontal
    int linhaHorizontal = 3;
    int colunaHorizontal = 1;

    // Preenche os vetores dos navios
    for (int i = 0; i < 3; i++)
    {
        navioVertical[i] = 3;
        navioHorizontal[i] = 3;
    }

    // Posiciona navio vertical
    for (int i = 0; i < 3; i++)
    {
        tabuleiro[linhaVertical + i][colunaVertical] = navioVertical[i];
    }

    // Posiciona navio horizontal
    for (int i = 0; i < 3; i++)
    {
        tabuleiro[linhaHorizontal][colunaHorizontal + i] = navioHorizontal[i];
    }

    printf("=== COORDENADAS DO NAVIO VERTICAL ===\n");

    for (int i = 0; i < 3; i++)
    {
        printf("(%d,%d)\n",
               linhaVertical + i,
               colunaVertical);
    }

    printf("\n=== COORDENADAS DO NAVIO HORIZONTAL ===\n");

    for (int i = 0; i < 3; i++)
    {
        printf("(%d,%d)\n",
               linhaHorizontal,
               colunaHorizontal + i);
    }

    return 0;
}
