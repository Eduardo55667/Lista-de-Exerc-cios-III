#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int numeros[50];
    int unicos [50];
    int i, j, repetido, contadoruni = 0;

    srand(time(NULL));
    for( i = 0; i < 50; i++)
    {
        numeros[i] = rand() % 100;
    }
    for ( i = 0; i < 50; i++)
    {
        repetido = 0;
        for ( j = 0; j < contadoruni; j++)
        {
            if (numeros[i] == unicos[j])
            {
                repetido = 1;
                break;
            }
        }
        if (!repetido)
        {
            unicos[contadoruni] = numeros[i];
            contadoruni++;
        }  
    }
    
     printf("Vetor original:\n");

    for (i = 0; i < 50; i++) {
        printf("%d ", numeros[i]);
    }

    printf("\n\nVetor sem repetidos:\n");

    for (i = 0; i < contadoruni; i++) {
        printf("%d ", unicos[i]);
    }

    printf("\n");
    printf("\n");

    return 0;
}