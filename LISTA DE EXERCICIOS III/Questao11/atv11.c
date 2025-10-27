#include <stdio.h>

int main() {
    int numeros[10];
    int i, j, cont;

    //Aqui limitei os numeros entre 0 e 50
    for (i = 0; i < 10; i++) {
        do {
            printf("digite o numero %d (entre 0 e 50): ", i + 1);
            scanf("%d", &numeros[i]);
            if (numeros[i] < 0 || numeros[i] > 50) {
                printf("valor invalido, tente de novo.\n");
            }
        } while (numeros[i] < 0 || numeros[i] > 50);
    }
    printf("\nquantas vezes cada numero aparece:\n");
    for (i = 0; i < 10; i++) {
        cont = 0;
        int repetido = 0;
        for (j = 0; j < i; j++) {
            if (numeros[i] == numeros[j]) {
                repetido = 1;
                break;
            }
        }
        if (repetido == 0) {
            for (j = 0; j < 10; j++) {
                if (numeros[i] == numeros[j]) {
                    cont++;
                }
            }
            printf("O numero %d aparece %d vezes \n", numeros[i], cont);
        }
    }

    return 0;
}
