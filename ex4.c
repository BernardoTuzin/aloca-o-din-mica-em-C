#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* alocarString(int tamanho) {
    char *texto = (char*) malloc((tamanho + 1) * sizeof(char));
    if (texto == NULL) {
        exit(1);
    }
    return texto;
}

int ehVogal(char caractere) {
    switch (caractere) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            return 1;
        default:
            return 0;
    }
}

int main() {
    int tamanhoTexto;
    char *conteudo;

    printf("Digite o tamanho da string: ");
    scanf("%d", &tamanhoTexto);
    getchar();

    conteudo = alocarString(tamanhoTexto);

    printf("Digite o conteudo da string (max %d caracteres): ", tamanhoTexto);
    fgets(conteudo, tamanhoTexto + 1, stdin);
    conteudo[strcspn(conteudo, "\n")] = 0;

    printf("\nString sem vogais: ");
    for (int i = 0; i < strlen(conteudo); i++) {
        if (!ehVogal(conteudo[i])) {
            printf("%c", conteudo[i]);
        }
    }
    printf("\n");

    free(conteudo);

    return 0;
}