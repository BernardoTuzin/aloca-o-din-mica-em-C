#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arrayNumeros = (int *)malloc(5 * sizeof(int));

    if (arrayNumeros == NULL) {
        return 1;
    }

    printf("Digite 5 numeros inteiros:\n");
    for (int i = 0; i < 5; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &arrayNumeros[i]);
    }

    printf("\nOs numeros digitados sao:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arrayNumeros[i]);
    }
    printf("\n");

    free(arrayNumeros);

    return 0;
}