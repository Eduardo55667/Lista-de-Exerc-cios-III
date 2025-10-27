#include <stdio.h>

int main() {
    int matriz[3][3];
    int i, j;
    int somaLinha, somaColuna;
    int somaDiag1 = 0, somaDiag2 = 0;
    int magico = 1;

    printf("Digite os numeros da matriz 3x3:\n");
  for ( i = 0; i < 3; i++)
    {
    for ( j = 0; j < 3; j++)
        {
        printf("Elemento [%d][%d]: ", i,j);
        scanf("%d",&matriz[i][j]);
       }
    
    }

    int somaBase = 0;
    for (j = 0; j < 3; j++) {
        somaBase += matriz[0][j];
    }

    //Aqui verificar as linhas e colunas
    for (i = 0; i < 3; i++) {
        somaLinha = 0;
        somaColuna = 0;
        for (j = 0; j < 3; j++) {
            somaLinha += matriz[i][j];
            somaColuna += matriz[j][i];
        }
        if (somaLinha != somaBase || somaColuna != somaBase) {
            magico = 0;
        }
    }

    // diagonais
    for (i = 0; i < 3; i++) {
        somaDiag1 += matriz[i][i];
        somaDiag2 += matriz[i][2 - i];
    }

    if (somaDiag1 != somaBase || somaDiag2 != somaBase) {
        magico = 0;
    }

    // resultado final
    if (magico) {
        printf("A matriz e um quadrado magico!\n");
    } else {
        printf("A matriz nao e um quadrado magico.\n");
    }

    return 0;
}
