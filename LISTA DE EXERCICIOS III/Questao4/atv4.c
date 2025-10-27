#include <stdio.h>

int main (){
    int numero;
    int digitos = 0;

    //Aqui vou solicitar um numero positivo
    do
    {
        printf("Digite um numero inteiro positivo maior que 0: \n");
        scanf("%d",&numero);

        if (numero <= 0)
        {
            printf("ERRO!!! O numero tem que ser positivo e maior que 0\n");
        }

    } while (numero <= 0);
     
    while (numero > 0) {
        numero /= 10;
        digitos++;
    }
    printf("O numero tem %d digitos\n",digitos);

    return 0;
}