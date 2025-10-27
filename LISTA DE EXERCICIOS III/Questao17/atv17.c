#include <stdio.h>

int main (){
float numero;

printf("Informe um numero:\n");
scanf("%f",& numero);
if (numero > 0)
{
    printf("O numero %.2f e positivo.",numero);
}else if (numero == 0 )
{
    printf("O numero e %.2f ",numero);
}else
{
    printf("O numero %.2f e negativo.",numero);
}


    return 0;
}