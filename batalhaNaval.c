#include <stdio.h>

// Desafio Batalha Naval - MateCheck - Nível Mestre
// Sistema de Batalha Naval com habilidades especiais e áreas de efeito

// Constantes do jogo
#define TAMANHO_TABULEIRO 10
#define TAMANHO_HABILIDADE 5

// Valores das células do tabuleiro
#define AGUA 0
#define NAVIO 3
#define HABILIDADE 5

// Protótipos das funções
void inicializarTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]);
void posicionarNavios(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]);
void criarHabilidadeCone(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]);
void criarHabilidadeCruz(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]);
void criarHabilidadeOctaedro(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]);
void sobreporHabilidade(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO], 
                        int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE], 
                        int origemLinha, int origemColuna);
void exibirTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]);
void exibirHabilidade(int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE], char* nome);

int main() {
    // Declaração das matrizes
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];
    int habilidadeCone[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    int habilidadeCruz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    int habilidadeOctaedro[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    
    printf("=== BATALHA NAVAL - NIVEL MESTRE ===\n");
    printf("Habilidades Especiais com Areas de Efeito\n\n");
    
    // Inicializar o tabuleiro e posicionar navios
    inicializarTabuleiro(tabuleiro);
    posicionarNavios(tabuleiro);
    
    printf("Tabuleiro base com navios posicionados:\n");
    exibirTabuleiro(tabuleiro);
    
    // Criar matrizes de habilidades
    criarHabilidadeCone(habilidadeCone);
    criarHabilidadeCruz(habilidadeCruz);
    criarHabilidadeOctaedro(habilidadeOctaedro);
    
    // Exibir as habilidades
    exibirHabilidade(habilidadeCone, "CONE");
    exibirHabilidade(habilidadeCruz, "CRUZ");
    exibirHabilidade(habilidadeOctaedro, "OCTAEDRO");
    
    // Aplicar habilidades no tabuleiro
    printf("\n=== APLICANDO HABILIDADES NO TABULEIRO ===\n");
    
    // Aplicar habilidade Cone na posição (2,2)
    int tabuleiroComCone[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];
    // Copiar tabuleiro original
    for(int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for(int j = 0; j < TAMANHO_TABULEIRO; j++) {
            tabuleiroComCone[i][j] = tabuleiro[i][j];
        }
    }
    sobreporHabilidade(tabuleiroComCone, habilidadeCone, 2, 2);
    printf("\nTabuleiro com habilidade CONE aplicada na posicao (2,2):\n");
    exibirTabuleiro(tabuleiroComCone);
    
    // Aplicar habilidade Cruz na posição (5,5)
    int tabuleiroComCruz[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];
    // Copiar tabuleiro original
    for(int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for(int j = 0; j < TAMANHO_TABULEIRO; j++) {
            tabuleiroComCruz[i][j] = tabuleiro[i][j];
        }
    }
    sobreporHabilidade(tabuleiroComCruz, habilidadeCruz, 5, 5);
    printf("\nTabuleiro com habilidade CRUZ aplicada na posicao (5,5):\n");
    exibirTabuleiro(tabuleiroComCruz);
    
    // Aplicar habilidade Octaedro na posição (7,7)
    int tabuleiroComOctaedro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];
    // Copiar tabuleiro original
    for(int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for(int j = 0; j < TAMANHO_TABULEIRO; j++) {
            tabuleiroComOctaedro[i][j] = tabuleiro[i][j];
        }
    }
    sobreporHabilidade(tabuleiroComOctaedro, habilidadeOctaedro, 7, 7);
    printf("\nTabuleiro com habilidade OCTAEDRO aplicada na posicao (7,7):\n");
    exibirTabuleiro(tabuleiroComOctaedro);

    return 0;
}

// Função para inicializar o tabuleiro com água (0)
void inicializarTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    // Utiliza loops aninhados para preencher toda a matriz com água
    for(int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for(int j = 0; j < TAMANHO_TABULEIRO; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }
}

// Função para posicionar navios no tabuleiro (4 navios conforme níveis anteriores)
void posicionarNavios(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    // Navio 1: Horizontal na linha 1, colunas 2-4
    for(int j = 2; j <= 4; j++) {
        tabuleiro[1][j] = NAVIO;
    }
    
    // Navio 2: Vertical na coluna 7, linhas 0-2
    for(int i = 0; i <= 2; i++) {
        tabuleiro[i][7] = NAVIO;
    }
    
    // Navio 3: Diagonal principal, posições (4,4), (5,5), (6,6)
    for(int i = 4; i <= 6; i++) {
        tabuleiro[i][i] = NAVIO;
    }
    
    // Navio 4: Diagonal secundária, posições (8,1), (9,2)
    tabuleiro[8][1] = NAVIO;
    tabuleiro[9][2] = NAVIO;
}

// Função para exibir o tabuleiro com formatação
void exibirTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    printf("   ");
    // Exibir números das colunas
    for(int j = 0; j < TAMANHO_TABULEIRO; j++) {
        printf("%d ", j);
    }
    printf("\n");
    
    // Exibir linhas do tabuleiro
    for(int i = 0; i < TAMANHO_TABULEIRO; i++) {
        printf("%d  ", i); // Número da linha
        for(int j = 0; j < TAMANHO_TABULEIRO; j++) {
            // Utiliza condicionais para exibir diferentes caracteres
            if(tabuleiro[i][j] == AGUA) {
                printf("~ ");
            } else if(tabuleiro[i][j] == NAVIO) {
                printf("N ");
            } else if(tabuleiro[i][j] == HABILIDADE) {
                printf("* ");
            }
        }
        printf("\n");
    }
    printf("\nLegenda: ~ = Agua, N = Navio, * = Area afetada por habilidade\n\n");
}

// Função para criar a matriz de habilidade Cone
// Cone com ponto de origem no topo, expandindo para baixo
void criarHabilidadeCone(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    // Inicializar toda a matriz com 0
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            matriz[i][j] = 0;
        }
    }
    
    // Criar formato de cone usando condicionais
    // Linha 0: apenas o centro (ponto do cone)
    // Linha 1: centro ± 1
    // Linha 2: centro ± 2
    // etc.
    int centro = TAMANHO_HABILIDADE / 2; // Centro = 2 para matriz 5x5
    
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Calcular a distância do centro na linha atual
            int distanciaPermitida = i; // Na linha i, permite distância máxima de i do centro
            int distanciaAtual = (j > centro) ? (j - centro) : (centro - j); // Valor absoluto
            
            // Se a distância atual é menor ou igual à permitida, marca como 1
            if(distanciaAtual <= distanciaPermitida && distanciaAtual <= centro) {
                matriz[i][j] = 1;
            }
        }
    }
}

// Função para criar a matriz de habilidade Cruz
// Cruz com ponto de origem no centro
void criarHabilidadeCruz(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    // Inicializar toda a matriz com 0
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            matriz[i][j] = 0;
        }
    }
    
    int centro = TAMANHO_HABILIDADE / 2; // Centro = 2 para matriz 5x5
    
    // Criar formato de cruz usando condicionais
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Marca como 1 se está na linha central OU na coluna central
            if(i == centro || j == centro) {
                matriz[i][j] = 1;
            }
        }
    }
}

// Função para criar a matriz de habilidade Octaedro (formato losango)
// Octaedro com ponto de origem no centro, formato de losango
void criarHabilidadeOctaedro(int matriz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    // Inicializar toda a matriz com 0
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            matriz[i][j] = 0;
        }
    }
    
    int centro = TAMANHO_HABILIDADE / 2; // Centro = 2 para matriz 5x5
    
    // Criar formato de losango usando condicionais
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Calcular distância Manhattan do centro
            int distanciaI = (i > centro) ? (i - centro) : (centro - i);
            int distanciaJ = (j > centro) ? (j - centro) : (centro - j);
            int distanciaTotal = distanciaI + distanciaJ;
            
            // Se a distância total é menor ou igual ao raio (centro), marca como 1
            if(distanciaTotal <= centro) {
                matriz[i][j] = 1;
            }
        }
    }
}

// Função para sobrepor habilidade no tabuleiro
// Aplica a matriz de habilidade no tabuleiro, respeitando os limites
void sobreporHabilidade(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO], 
                        int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE], 
                        int origemLinha, int origemColuna) {
    
    int centro = TAMANHO_HABILIDADE / 2; // Centro da matriz de habilidade
    
    // Percorrer toda a matriz de habilidade
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Calcular posição correspondente no tabuleiro
            int tabuleiroI = origemLinha + (i - centro);
            int tabuleiroJ = origemColuna + (j - centro);
            
            // Verificar se a posição está dentro dos limites do tabuleiro
            if(tabuleiroI >= 0 && tabuleiroI < TAMANHO_TABULEIRO && 
               tabuleiroJ >= 0 && tabuleiroJ < TAMANHO_TABULEIRO) {
                
                // Se a habilidade afeta esta posição (valor 1) e não há navio
                if(habilidade[i][j] == 1) {
                    // Só marca como habilidade se não for um navio
                    if(tabuleiro[tabuleiroI][tabuleiroJ] != NAVIO) {
                        tabuleiro[tabuleiroI][tabuleiroJ] = HABILIDADE;
                    }
                }
            }
        }
    }
}

// Função para exibir uma matriz de habilidade específica
void exibirHabilidade(int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE], char* nome) {
    printf("Matriz de habilidade %s (%dx%d):\n", nome, TAMANHO_HABILIDADE, TAMANHO_HABILIDADE);
    
    for(int i = 0; i < TAMANHO_HABILIDADE; i++) {
        for(int j = 0; j < TAMANHO_HABILIDADE; j++) {
            printf("%d ", habilidade[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
