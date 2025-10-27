#include <stdio.h>
#include <string.h>

int main() {
    char palavra[100];
    int i, tamanho, palindromo = 1;

    printf("Digite uma palavra:\n");
    scanf("%s", palavra);

    tamanho = strlen(palavra);

    for (i = 0; i < tamanho / 2; i++) {
        if (palavra[i] != palavra[tamanho - i - 1]) {
            palindromo = 0;
            break;
        }
    }

    if (palindromo == 1) {
        printf("A palavra %s e um palindromo.\n", palavra);
    } else {
        printf("A palavra %s nao e um palindromo.\n", palavra);
    }

    return 0;
}
