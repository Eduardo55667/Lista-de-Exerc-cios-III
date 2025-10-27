#include <stdio.h>
int main(){
int num1, num2;
int i, menor, maior;
//Aqui vou solicitar os dois numeros

printf("Digite o primeiro numero: \n");
scanf("%d",&num1);
printf("Digite o segundo numero: \n");
scanf("%d",&num2);

//Aqui vai identificar qual e maior e menor
 if (num1 > num2)
 {
    maior = num1;
    menor = num2;
 } else
 {
      maior = num2;
      menor = num1;
 }
 
 //Aqui vou mostrar os numeros entre eles tirando os digitados
 
 printf("Os numeros entre %d e %d em ordem crescente sao: \n",menor, maior);
 for ( i = menor + 1; i < maior; i++)
 {
    printf("%d\n",i);
 }
 
    return 0;
}