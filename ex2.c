#include <stdio.h>
#include <stdlib.h>

int main() {
    int dimensao;
    int *dadosVetor;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &dimensao);

    dadosVetor = (int *)malloc(dimensao * sizeof(int));

    if (dadosVetor == NULL) {
        return 1;
    }

    printf("Digite os %d valores do vetor:\n", dimensao);
    for (int i = 0; i < dimensao; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &dadosVetor[i]);
    }

    printf("\nO vetor lido eh:\n");
    for (int i = 0; i < dimensao; i++) {
        printf("%d ", dadosVetor[i]);
    }
    printf("\n");

    free(dadosVetor);

    return 0;
}