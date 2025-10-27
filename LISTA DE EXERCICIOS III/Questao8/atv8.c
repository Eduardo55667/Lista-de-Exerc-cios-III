#include <stdio.h>
int main(){
    int numeros [10], i;
    int maior, menor;
    int posimenor, posimaior;

    printf("Digite 10 numeros:\n");
    for ( i = 0; i < 10; i++)
    {
        printf("Numero %d: ",i + 1);
        scanf("%d",&numeros[i]);
    }
    maior = numeros[0];
    menor = numeros[0];
    posimaior = 0;
    posimenor = 0;

    for ( i = 0; i < 10; i++)
    {
        if (numeros[i] > maior )
        {
            maior = numeros[i];
            posimaior = i + 1; //Esse +1 e para mostrar a posiçao na ordem comoo foi digitado de 1 a 10 nao de 0 a 9 como no array
        }
        if (numeros [i] < menor)
        {
            menor = numeros[i];
            posimenor = i + 1;
        }   
    }
    
    printf("\n O maior numero e:%d\n posicao %d\n", maior, posimaior);
    printf("\n O numero numero e:%d\n posicao %d\n", menor, posimenor);




return 0; 
}