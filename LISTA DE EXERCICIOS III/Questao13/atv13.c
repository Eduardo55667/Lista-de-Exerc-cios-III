#include <stdio.h>

int main() {
    int matriz[3][3];
    int i, j;
    int somalinha, maiorlinha = 0, linhamaior = 0;

    printf("Digite os numeros da matriz 3x3:\n");
    for (i = 1; i < 4; i++) {
        for (j = 1; j < 4; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
//Apesae da matriz ser 3x3 eu coloquei i=1 e i<4 pq eu quero que comece çinha 1 e coluna 1 ao inves de linha 0 e coluna 0
    for (i = 1; i < 4; i++) {
        somalinha = 0;
        for (j = 1; j < 4; j++) {
            somalinha += matriz[i][j];
        } 
        if (i == 0 || somalinha > maiorlinha) {
            maiorlinha = somalinha;
            linhamaior = i;
        }
    }

    
    printf("\nA linha %d que tem a maior soma e: %d\n", linhamaior, maiorlinha);

    return 0;
}