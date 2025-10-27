#include <stdio.h>

int main() {
    int numeros[8];
    int i, j;
    printf("Digite 8 numeros:\n");
    for (i = 0; i < 8; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }
    for (i = 0; i < 8 - 1; i++) {
        for (j = i + 1; j < 8; j++) {
            if (numeros[i] < numeros[j]) {
            numeros[i] = numeros[i] + numeros[j];
            numeros[j] = numeros[i] - numeros[j];
            numeros[i] = numeros[i] - numeros[j];
            }
        }
    }
    printf("\nOs numeros em ordem decrescente sao:\n");
    for (i = 0; i < 8; i++) {
        printf("%d ", numeros[i]);
    }
    printf("\n");

    return 0;
}