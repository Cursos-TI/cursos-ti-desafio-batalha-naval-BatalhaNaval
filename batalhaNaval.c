//Criar uma represenração do jogo batalha naval usando matrizes
//Utilizar matriz bidimensional para representar o tabuleiro do jogo 10 x 10
//Iniciar todas as posições com água (0)

#include <stdio.h>

int main() {
    int tabuleiro[10][10]; //Declaração da matriz 10x10 para o tabuleiro
    int linha, coluna;

    //Inicialização do tabuleiro com água (0)
    for (linha = 0; linha < 10; linha++) {
        for (coluna = 0; coluna < 10; coluna++) {
            tabuleiro[linha][coluna] = 0; //0 representa água
        }
    }

    /*
    Posicione os Navios: Declare e inicialize dois vetores (arrays unidimensionais) 
    para representar os navios. Cada navio ocupará um número fixo de posições no tabuleiro 
    (defina esse tamanho, por exemplo, 3 posições). Um navio será posicionado horizontalmente 
    e o outro verticalmente. Represente as posições ocupadas pelos navios na matriz do tabuleiro 
    com o valor 3. Você deverá escolher as coordenadas iniciais de cada navio e garantir que 
    eles estejam completamente dentro dos limites do tabuleiro e não se sobreponham. 
    Dica: O posicionamento do navio pode ser feito copiando o valor 3 de cada posição do vetor 
    do navio para as posições correspondentes na matriz do tabuleiro, de acordo com a orientação 
    (horizontal ou vertical) do navio.
    */

    //Posicionamento do navio horizontal (tamanho 3) na linha 2, colunas 3 a 5
    for (coluna = 3; coluna < 6; coluna++) {
        tabuleiro[2][coluna] = 3; //3 representa parte do navio
    }

    //Posicionamento do navio vertical (tamanho 3) na coluna 5, linhas 4 a 6
    for (linha = 4; linha < 7; linha++) {
        tabuleiro[linha][5] = 3; //3 representa parte do navio
    }

    /*
    Exiba o Tabuleiro: Utilize loops aninhados e o comando printf para exibir o tabuleiro 
    no console. Mostre a matriz completa, com 0s representando água e 3s representando 
    as partes dos navios. A saída deve ser clara e organizada, permitindo visualizar 
    facilmente a posição dos navios. 
    Dica: Imprima um espaço ou outro caractere separador entre os elementos da matriz 
    para facilitar a visualização.
    */

    //Exibição do tabuleiro
    printf("Tabuleiro do Batalha Naval:\n");
    for (linha = 0; linha < 10; linha++) {
        for (coluna = 0; coluna < 10; coluna++) {
            printf("%d ", tabuleiro[linha][coluna]); //Imprime cada elemento do tabuleiro com um espaço
        }
        printf("\n"); //Nova linha após cada linha do tabuleiro
    }       

    return 0;
}
