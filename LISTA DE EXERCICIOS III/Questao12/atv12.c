#include <stdio.h>

int main() {
    int v1[5], v2[5];
    int i, resultado = 0;
    printf("Digite 5 numeros do vetor 1:\n");
    for(i = 0; i < 5; i++) {
        printf("v1[%d]: ", i);
        scanf("%d", &v1[i]);
    }

    printf("Digite 5 numeros do vetor 2:\n");
    for(i = 0; i < 5; i++) {
        printf("v2[%d]: ", i);
        scanf("%d", &v2[i]);
    }

    //Aqui calcula o produto escalar
    for(i = 0; i < 5; i++) {
        resultado += v1[i] * v2[i];
    }

    printf("\nO produto escalar e: %d\n", resultado);

    return 0;
}
