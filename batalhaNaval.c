#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> // Para a função abs()

// --- Constantes de Definição ---
#define TAMANHO_TABULEIRO 10
#define TAMANHO_HABILIDADE 7 // Tamanho fixo 7x7 para as matrizes de habilidade
#define CENTRO_HABILIDADE (TAMANHO_HABILIDADE / 2) // Será 3 para 7x7
#define AGUA 0
#define NAVIO 3
#define HABILIDADE 5 // Valor para marcar a área de efeito no tabuleiro

// --- Protótipos de Funções (Para melhor organização) ---
void inicializarTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]);
void criarCone(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]);
void criarCruz(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]);
void criarOctaedro(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]);
void sobreporHabilidade(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO], 
                        int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE],
                        int centroLinha, int centroColuna);
void exibirTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]);


int main() {
    // 1. Definição do Tabuleiro Base
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];
    inicializarTabuleiro(tabuleiro);
    
    // ----------------------------------------------------
    // EXEMPLO DE POSICIONAMENTO DE NAVIO (Se quiser manter, descomente e ajuste)
    // ----------------------------------------------------
    // tabuleiro[1][1] = NAVIO; tabuleiro[1][2] = NAVIO; tabuleiro[1][3] = NAVIO; 

    // 2. Criação das Matrizes de Habilidade
    int cone[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    int cruz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    int octaedro[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];

    // Geração das formas (Usando repetição aninhada e condicionais)
    criarCone(cone);
    criarCruz(cruz);
    criarOctaedro(octaedro);
    
    // 3. Integração e Sobreposição no Tabuleiro
    
    // Ponto de Origem 1: Cone (Apontado para baixo)
    // O centro da matriz 7x7 será centrado no (3, 3) do tabuleiro
    int centroLinhaCone = 3;
    int centroColunaCone = 3;
    sobreporHabilidade(tabuleiro, cone, centroLinhaCone, centroColunaCone);
    printf("--- Habilidade 1: Cone Centrado em (%d, %d) ---\n", centroLinhaCone, centroColunaCone);
    exibirTabuleiro(tabuleiro);

    // Reinicia o tabuleiro para a próxima exibição
    inicializarTabuleiro(tabuleiro);
    
    // Ponto de Origem 2: Cruz
    int centroLinhaCruz = 7;
    int centroColunaCruz = 7;
    sobreporHabilidade(tabuleiro, cruz, centroLinhaCruz, centroColunaCruz);
    printf("--- Habilidade 2: Cruz Centrada em (%d, %d) ---\n", centroLinhaCruz, centroColunaCruz);
    exibirTabuleiro(tabuleiro);
    
    // Reinicia o tabuleiro para a próxima exibição
    inicializarTabuleiro(tabuleiro);

    // Ponto de Origem 3: Octaedro/Losango
    int centroLinhaOctaedro = 2;
    int centroColunaOctaedro = 7;
    sobreporHabilidade(tabuleiro, octaedro, centroLinhaOctaedro, centroColunaOctaedro);
    printf("--- Habilidade 3: Octaedro/Losango Centrado em (%d, %d) ---\n", centroLinhaOctaedro, centroColunaOctaedro);
    exibirTabuleiro(tabuleiro);


    // 4. Exibição da Legenda
    printf("\nLegenda:\n");
    printf(" . = %d (Água)\n", AGUA);
    printf(" N = %d (Navio - Não usado neste exemplo)\n", NAVIO);
    printf(" X = %d (Área de Efeito)\n", HABILIDADE);

    return 0;
}

// =======================================================
// --- Implementação das Funções Auxiliares ---
// =======================================================

/**
 * @brief Inicializa todas as posições da matriz do tabuleiro com o valor AGUA (0).
 */
void inicializarTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }
}

/**
 * @brief Cria a forma de CONE (triângulo) dentro da matriz 7x7.
 * O cone aponta para baixo (se expande com o aumento da linha).
 */
void criarCone(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    for (int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (int j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Distância da coluna (j) em relação ao centro horizontal (CENTRO_HABILIDADE)
            int distColuna = abs(j - CENTRO_HABILIDADE);

            // Condicional: A área é 1 se a distância horizontal for menor ou igual à linha (i).
            // Isto faz com que a largura aumente a cada linha, formando um triângulo.
            if (distColuna <= i && i < TAMANHO_HABILIDADE) {
                 matriz[i][j] = 1;
            } else {
                 matriz[i][j] = 0;
            }
        }
    }
}

/**
 * @brief Cria a forma de CRUZ dentro da matriz 7x7.
 * A cruz é centralizada no CENTRO_HABILIDADE.
 */
void criarCruz(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    for (int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (int j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Condicional: A área é 1 se estiver na linha central OU na coluna central.
            if (i == CENTRO_HABILIDADE || j == CENTRO_HABILIDADE) {
                 matriz[i][j] = 1;
            } else {
                 matriz[i][j] = 0;
            }
        }
    }
}

/**
 * @brief Cria a forma de OCTAEDRO (Losango/Diamante) dentro da matriz 7x7.
 * O losango é simétrico em relação ao centro (CENTRO_HABILIDADE).
 */
void criarOctaedro(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    for (int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (int j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Distância Manhattan (soma das distâncias absoluta da linha e coluna ao centro)
            int distLinha = abs(i - CENTRO_HABILIDADE);
            int distColuna = abs(j - CENTRO_HABILIDADE);
            
            // Condicional: A área é 1 se a soma das distâncias ao centro
            // for menor ou igual ao CENTRO_HABILIDADE (3).
            // Isso desenha um losango.
            if (distLinha + distColuna <= CENTRO_HABILIDADE) {
                 matriz[i][j] = 1;
            } else {
                 matriz[i][j] = 0;
            }
        }
    }
}

/**
 * @brief Sobrepõe a matriz de habilidade (1s e 0s) ao tabuleiro (0s, 3s).
 * Garante que a sobreposição fique dentro dos limites do tabuleiro.
 */
void sobreporHabilidade(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO], 
                        int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE],
                        int centroLinha, int centroColuna) {

    // Calcula os offsets de início (ponto superior esquerdo da matriz de habilidade)
    int offsetLinha = centroLinha - CENTRO_HABILIDADE;
    int offsetColuna = centroColuna - CENTRO_HABILIDADE;

    // Loops aninhados para percorrer a matriz de habilidade 7x7
    for (int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (int j = 0; j < TAMANHO_HABILIDADE; j++) {
            
            // Calcula a coordenada real no tabuleiro 10x10
            int tabLinha = offsetLinha + i;
            int tabColuna = offsetColuna + j;

            // Condicional de Limite: Garante que a posição calculada esteja dentro do 10x10
            if (tabLinha >= 0 && tabLinha < TAMANHO_TABULEIRO &&
                tabColuna >= 0 && tabColuna < TAMANHO_TABULEIRO) {
                
                // Condicional de Sobreposição: Se a posição na matriz de habilidade for 1, 
                // marque a posição correspondente no tabuleiro com HABILIDADE (5).
                if (habilidade[i][j] == 1) {
                    tabuleiro[tabLinha][tabColuna] = HABILIDADE;
                }
            }
        }
    }
}

/**
 * @brief Exibe o tabuleiro no console, usando caracteres visuais.
 */
void exibirTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    printf("\n  |");
    for (int col = 0; col < TAMANHO_TABULEIRO; col++) {
        printf(" %d", col);
    }
    printf("\n--+------------------------\n");

    for (int linha = 0; linha < TAMANHO_TABULEIRO; linha++) {
        printf("%d |", linha); 
        for (int coluna = 0; coluna < TAMANHO_TABULEIRO; coluna++) {
            
            // Condicional para exibir diferentes caracteres
            if (tabuleiro[linha][coluna] == AGUA) {
                printf(" ."); // Água
            } else if (tabuleiro[linha][coluna] == NAVIO) {
                printf(" N"); // Navio
            } else if (tabuleiro[linha][coluna] == HABILIDADE) {
                printf(" X"); // Área de Efeito
            } else {
                printf(" %d", tabuleiro[linha][coluna]); // Qualquer outro valor
            }
        }
        printf("\n"); 
    }
    printf("\n");
}