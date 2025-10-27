#include <stdio.h>
#include <string.h>
int main(){
    char palavra[100];
    //Aqui onde vai guardar a palavra ate 99 letras
    char letra;
    int vogais = 0, consoantes = 0;
    int i, tamanho;
     printf ("Digite uma palavra:\n");
     scanf("%s",palavra);
     
     tamanho = strlen(palavra);

    for ( i = 0; i < tamanho; i++)
    {
         letra = palavra[i];
        if (letra >='A' && letra<= 'Z')
        {
            letra += 32;
            //Aqui vai converter as letras para minusculas
        }
         if (letra >= 'a' && letra <= 'z') {
            if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
                vogais++;
                //aqui vai verificar se é vogal ou nao
                } else {
                consoantes++;
                 }
             }
    }
    printf ("O numero de vogais e: %d\n",vogais);
    printf ("O numero de consoantes e: %d\n",consoantes);

    return 0;
}