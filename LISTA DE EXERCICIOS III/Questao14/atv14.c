#include <stdio.h>

int main(){
int matriz[4][4];
int i,j;
int somadiagonal = 0;

printf("Digite os numeros da matriz 4x4:\n");
for ( i = 0; i < 4; i++)
{
    for ( j = 0; j < 4; j++)
    {
        printf("Elemento [%d][%d]: ", i,j);
        scanf("%d",&matriz[i][j]);
    }
    
}
for ( i = 0; i < 4; i++)
{
    somadiagonal += matriz[i][i]; 
}

printf("\n A soma do valor da diagonal e: %d\n",somadiagonal);

    return 0;
}