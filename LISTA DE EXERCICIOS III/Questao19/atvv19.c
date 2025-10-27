#include <stdio.h>
#include <string.h>

int main() {
    char palavra[100];
    int i, cont = 0;
    int tamanho;

    printf("Digite uma palavra:\n");
    scanf("%s", palavra);

    tamanho = strlen(palavra);

    for (i = 0; i < tamanho; i++) {
        if (palavra[i] == 'a' || palavra[i] == 'A') {
            cont++;
        }
    }

    printf("A letra 'a' aparece %d vezes na palavra %s.\n", cont, palavra);

    return 0;
}
