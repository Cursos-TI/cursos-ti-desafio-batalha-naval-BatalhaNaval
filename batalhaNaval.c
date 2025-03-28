#include<stdio.h>
 
#define colunas 10
#define linhas 10
#define mar 0
#define navio 3

int main (){

int tabela [linhas][colunas];
 
//Iniciando o Tabuleiro com o Mar(Agua) 

for (int i = 0; i <linhas; i++)
{ for ( int j = 0; j <colunas; j++)
{ tabela[i][j]= mar ;}}

// Posicionando o navio na Vertical
int navioVertical = 2;   //linha aonde o navio vai está.
int navioverticalC= 1 ;  // Posição na coluna que o navio estará localizado.
int TamanhoVertical= 3;  // Tamanho do navio .

for (int i =navioVertical ; i < navioVertical + TamanhoVertical; i++)
{tabela[i][navioverticalC] = navio;} 
 
 // Posicionando o navio na diagonal.

 int navioDiag = 3 ;     // Linha aonde o navio vai inicia .
 int navioColuna = 9 ;  // Coluna aonde o navio vai está.
int tamanhoNavio = 3;   // Tamanho do Navio.

for (int i = navioDiag ; i <navioDiag + tamanhoNavio; i++)
{tabela[i][navioColuna]= navio;}

// Posicionando o navio na horizontal.

int Naviohori= 1; //Linha de posicionamento do navio.
int Navioc = 5;   // Coluna de localização.
int TamanhoN= 3 ; // Tamanho Navio.

for (int i = Naviohori; i <Naviohori + tamanhoNavio; i++)
{tabela[i][TamanhoN]= navio; }

  // Posiconanodo o navio no centro .

  int naviocentro= 5 ; //Linha de posicionamento do navio.
  int navioCl = 5;   // Coluna de localização.
  int TamanhoNavio= 3 ; // Tamanho Navio.
  for (int i = naviocentro; i <naviocentro + TamanhoNavio; i++)
  {tabela[i][TamanhoNavio]= navio; }


 //Imprimindo o tabuleiro. 

 printf("1 2 3 4 5 6 7 8 9 10 \n");
 for (int i = 0; i < linhas; i++) {
     printf("%d ", i);
     for (int j = 0; j < colunas; j++) {
         printf("%d ", tabela[i][j]);
     }
     printf("\n");
 }


    return 0 ;
}