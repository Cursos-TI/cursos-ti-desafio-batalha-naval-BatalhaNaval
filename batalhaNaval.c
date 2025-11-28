#include <stdio.h>

int main() {
    printf("========== Jogo"\n "Batalha Naval ==========");

        int tabuleiro[10][10];
        int linha, coluna, i;
    
        //iniciando o tabuleiro com 0
        for ( linha = 0; linha < 10; linha++) { 
            for ( coluna = 0; coluna < 10; coluna++) {
            tabuleiro[linha][coluna] = 0; 
            } 
        }

    //Definindo os navios
    int navioHorizontal[3] = {3, 3, 3}; 
    int navioVertical[3] = {3, 3, 3};

    //Posicionando o navio na posição escolhida
    //Posição esolhida Horizontal:(3,5), Vertical(2,4)
    for (i = 0; i < 3; i++) {                //horizontal
        tabuleiro[3][5 +i] = 3;
            }

    for(i = 0; i < 3; i++) {                //vertical
        tabuleiro[2 + i][4] = 3;

    for (linha = 0; linha < 10; linha++) {
        for(coluna = 0; coluna < 10 coluna++) {
            print("%d", tabuleiro[linha][coluna]);
        }
        print("\n");
    }
        
    return 0;
}





        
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


