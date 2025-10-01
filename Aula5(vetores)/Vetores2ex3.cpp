#include <stdio.h>

int main() {
    int numeros[5], maior;

    for (int i = 0; i < 5; i++) {
        do {
            printf("Digite o %dº número positivo: ", i + 1);
            scanf("%d", &numeros[i]);
        } while (numeros[i] <= 0);
    }

    maior = numeros[0];
    for (int i = 1; i < 5; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
    }

    printf("Maior número digitado: %d\n", maior);

    return 0;
}

