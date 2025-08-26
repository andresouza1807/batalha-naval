#include <stdio.h>
#include <string.h>

#define SIZE 10


void printBoard(const bar *titulo, int n, int m, int board[n][m]){
    printf("%s\n",titulo);
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            printf("%d%s", board[i][j], (j == m - 1)? "":" ");
        }
    printf("\n")};
printf("\n");}

void fillBoard(int n, int m, int Board[n][m], int value){
    for (int i = 0; i < n; i++)
        for (int j = 0; j < count; j++)
            board[i][j] = value;      
    
}
void nivelNovato(){
    fillboard(5, 5, tabuleiro, 0);

    for (int r = 0; r < 3; r++)
    {
        tabuleiro[r][1]=3;
        printf("Navio vertical - parte em (%d, %d)\n", r, 1);
    }
    for (int c =0 ; c < 4 ; c++){
        tabuleiro[3][c] =3;
        printf("Navio horizontal - parte em (%d, %d)\n",3 ,c);
    }
    printf("Tabuleiro 5x5 (Novato) - 0 = Vazio, 3 = Navio", 5, 5, tabuleiro);
}


int main()
{
    nivelNovato();

    return 0;
}

