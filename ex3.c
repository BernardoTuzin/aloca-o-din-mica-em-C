#include <stdio.h>
#include <stdlib.h>

int main() {
    int dimensao;
    int *valores;
    int contPares = 0, contImpares = 0;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &dimensao);

    valores = (int *)malloc(dimensao * sizeof(int));

    if (valores == NULL) {
        return 1;
    }

    printf("Digite os %d valores do vetor:\n", dimensao);
    for (int i = 0; i < dimensao; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &valores[i]);
        if (valores[i] % 2 == 0) {
            contPares++;
        } else {
            contImpares++;
        }
    }

    printf("\nNo vetor lido:\n");
    printf("Quantidade de numeros pares: %d\n", contPares);
    printf("Quantidade de numeros impares: %d\n", contImpares);

    free(valores);

    return 0;
}