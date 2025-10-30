#include <stdio.h>

#define TAM 10
#define TAM_NAVIO 3
#define TAM_HAB 5

int main(void) {
    int tabuleiro[TAM][TAM];
    int linha, coluna;

    for (linha = 0; linha < TAM; linha++)
        for (coluna = 0; coluna < TAM; coluna++)
            tabuleiro[linha][coluna] = 0;

    /* navios (mesmo esquema anterior) */
    int linhaH = 1, colunaH = 1;      /* horizontal */
    int linhaV = 4, colunaV = 6;      /* vertical   */
    int linhaDP = 6, colunaDP = 1;    /* diag principal (↘) */
    int linhaDS = 1, colunaDS = 8;    /* diag secundaria (↙) */

    /* limites simples */
    if (colunaH + (TAM_NAVIO-1) >= TAM || linhaH >= TAM) { printf("erro H\n"); return 1; }
    if (linhaV + (TAM_NAVIO-1) >= TAM || colunaV >= TAM) { printf("erro V\n"); return 1; }
    if (linhaDP + (TAM_NAVIO-1) >= TAM || colunaDP + (TAM_NAVIO-1) >= TAM) { printf("erro DP\n"); return 1; }
    if (linhaDS + (TAM_NAVIO-1) >= TAM || colunaDS - (TAM_NAVIO-1) < 0) { printf("erro DS\n"); return 1; }

    /* sobreposição simples */
    for (coluna = 0; coluna < TAM_NAVIO; coluna++)
        if (tabuleiro[linhaH][colunaH + coluna] != 0) { printf("sobre H\n"); return 1; }
    for (linha = 0; linha < TAM_NAVIO; linha++)
        if (tabuleiro[linhaV + linha][colunaV] != 0) { printf("sobre V\n"); return 1; }
    for (linha = 0; linha < TAM_NAVIO; linha++)
        if (tabuleiro[linhaDP + linha][colunaDP + linha] != 0) { printf("sobre DP\n"); return 1; }
    for (linha = 0; linha < TAM_NAVIO; linha++)
        if (tabuleiro[linhaDS + linha][colunaDS - linha] != 0) { printf("sobre DS\n"); return 1; }

    /* coloca navios (3) */
    for (coluna = 0; coluna < TAM_NAVIO; coluna++)
        tabuleiro[linhaH][colunaH + coluna] = 3;
    for (linha = 0; linha < TAM_NAVIO; linha++)
        tabuleiro[linhaV + linha][colunaV] = 3;
    for (linha = 0; linha < TAM_NAVIO; linha++)
        tabuleiro[linhaDP + linha][colunaDP + linha] = 3;
    for (linha = 0; linha < TAM_NAVIO; linha++)
        tabuleiro[linhaDS + linha][colunaDS - linha] = 3;

    /* matrizes de habilidade (0/1) */
    int cone[TAM_HAB][TAM_HAB];
    int cruz[TAM_HAB][TAM_HAB];
    int octa[TAM_HAB][TAM_HAB];

    int meio = TAM_HAB / 2;
    for (linha = 0; linha < TAM_HAB; linha++) {
        for (coluna = 0; coluna < TAM_HAB; coluna++) {
            /* cone: vértice no topo, abrindo para baixo (centrado na coluna do meio) */
            if ( (linha >= 0) && (linha <= meio) && ( (coluna >= meio - linha) && (coluna <= meio + linha) ) )
                cone[linha][coluna] = 1;
            else
                cone[linha][coluna] = 0;

            /* cruz: linha e coluna centrais */
            if (linha == meio || coluna == meio)
                cruz[linha][coluna] = 1;
            else
                cruz[linha][coluna] = 0;

            /* octaedro (losango): |dr| + |dc| <= raio */
            int raio = meio; /* para 5x5, raio=2 */
            int dr = (linha - meio);
            int dc = (coluna - meio);
            if ((dr < 0 ? -dr : dr) + (dc < 0 ? -dc : dc) <= raio)
                octa[linha][coluna] = 1;
            else
                octa[linha][coluna] = 0;
        }
    }

    /* origens no tabuleiro (centramos a matriz 5x5 nelas) */
    int origemConeLinha = 2, origemConeColuna = 2;
    int origemCruzLinha = 7, origemCruzColuna = 7;
    int origemOctaLinha = 5, origemOctaColuna = 3;

    /* função inline simples de sobrepor (valor 5 onde matriz==1 e tabuleiro!=3) */
    int r0, c0, i, j;
    /* cone */
    r0 = origemConeLinha - meio;
    c0 = origemConeColuna - meio;
    for (i = 0; i < TAM_HAB; i++) {
        for (j = 0; j < TAM_HAB; j++) {
            int r = r0 + i;
            int c = c0 + j;
            if (r >= 0 && r < TAM && c >= 0 && c < TAM) {
                if (cone[i][j] == 1 && tabuleiro[r][c] != 3)
                    tabuleiro[r][c] = 5;
            }
        }
    }
    /* cruz */
    r0 = origemCruzLinha - meio;
    c0 = origemCruzColuna - meio;
    for (i = 0; i < TAM_HAB; i++) {
        for (j = 0; j < TAM_HAB; j++) {
            int r = r0 + i;
            int c = c0 + j;
            if (r >= 0 && r < TAM && c >= 0 && c < TAM) {
                if (cruz[i][j] == 1 && tabuleiro[r][c] != 3)
                    tabuleiro[r][c] = 5;
            }
        }
    }
    /* octaedro */
    r0 = origemOctaLinha - meio;
    c0 = origemOctaColuna - meio;
    for (i = 0; i < TAM_HAB; i++) {
        for (j = 0; j < TAM_HAB; j++) {
            int r = r0 + i;
            int c = c0 + j;
            if (r >= 0 && r < TAM && c >= 0 && c < TAM) {
                if (octa[i][j] == 1 && tabuleiro[r][c] != 3)
                    tabuleiro[r][c] = 5;
            }
        }
    }

    /* imprime (0=agua, 3=navio, 5=habilidade) */
    for (linha = 0; linha < TAM; linha++) {
        for (coluna = 0; coluna < TAM; coluna++)
            printf("%d ", tabuleiro[linha][coluna]);
        printf("\n");
    }

    return 0;
}
