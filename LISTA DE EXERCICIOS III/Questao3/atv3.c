#include <stdio.h>
int main(){
int n;
int somapares = 0, somaimpar = 0;
int i;

printf("Digite a quantidade de numeros que deseja informar: ");
scanf("%d", &n);

//Aqui cria o array com o tamanho informado
int numeros[n];

for (i = 0; i < n; i++) {
    printf("Digite o numero %d: ", i + 1);
    scanf("%d", &numeros[i]);
}

//Aqui calulca as somas
for ( i = 0; i < n; i++)
{
 if (numeros [i] % 2 == 0)
 {
    somapares += numeros[i];
 }else
 {
    somaimpar += numeros[i];
 }
}

printf("\nNumeros informados: ");
    for (i = 0; i < n; i++) {
        printf("%d ", numeros[i]);
}
    printf("\nSoma dos numeros pares: %d\n", somapares);
    printf("Soma dos numeros impares: %d\n", somaimpar);

return 0;
}