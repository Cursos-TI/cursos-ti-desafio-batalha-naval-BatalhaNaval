#include <stdio.h>

int main() {
    // -------------------------------
    // Declaração do tabuleiro 10x10
    // -------------------------------
    // Cada posição do tabuleiro será um número inteiro:
    // 0 = água (sem navio)
    // 3 = parte do navio
    int tabuleiro[10][10];

    // Inicializa todo o tabuleiro com 0 (água)
    for (int linha = 0; linha < 10; linha++) {
        for (int coluna = 0; coluna < 10; coluna++) {
            tabuleiro[linha][coluna] = 0;
        }
    }

    // -------------------------------
    // Declaração dos navios
    // -------------------------------
    // Cada navio será representado por um vetor de tamanho 3 (3 partes)
    int navioHorizontal[3] = {3, 3, 3}; // ocupa 3 posições em linha
    int navioVertical[3] = {3, 3, 3};   // ocupa 3 posições em coluna

    // -------------------------------
    // Coordenadas iniciais dos navios
    // -------------------------------
    // As coordenadas definem onde o navio começa no tabuleiro
    // OBS: índice começa em 0, então linha 0 é a primeira linha.
    int inicioLinhaHorizontal = 2; // começa na linha 2
    int inicioColunaHorizontal = 1; // começa na coluna 1

    int inicioLinhaVertical = 5; // começa na linha 5
    int inicioColunaVertical = 7; // começa na coluna 7

    // -------------------------------
    // Posicionamento do navio horizontal
    // -------------------------------
    // O navio horizontal se estende pela mesma linha,
    // mudando apenas a coluna.
    for (int i = 0; i < 3; i++) {
        tabuleiro[inicioLinhaHorizontal][inicioColunaHorizontal + i] = navioHorizontal[i];
    }

    // -------------------------------
    // Posicionamento do navio vertical
    // -------------------------------
    // O navio vertical se estende pela mesma coluna,
    // mudando apenas a linha.
    for (int i = 0; i < 3; i++) {
        tabuleiro[inicioLinhaVertical + i][inicioColunaVertical] = navioVertical[i];
    }

    // -------------------------------
    // Exibição do tabuleiro
    // -------------------------------
    // Mostra o tabuleiro no console com os valores 0 e 3.
    // Cada número é separado por um espaço para melhor visualização.
    printf("=== TABULEIRO DE BATALHA NAVAL ===\n\n");

    for (int linha = 0; linha < 10; linha++) {
        for (int coluna = 0; coluna < 10; coluna++) {
            printf("%d ", tabuleiro[linha][coluna]);
        }
        printf("\n"); // quebra de linha após cada linha do tabuleiro
    }

    printf("\nLegenda: 0 = Água | 3 = Navio\n");

    return 0;
}