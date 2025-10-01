#include <stdio.h>

int main() {
    int A[5], B[5], C[5];
    int operacao;

    printf("Escolha o tipo de operação:\n");
    printf("1 - Soma\n");
    printf("2 - Subtração\n");
    printf("3 - Multiplicação\n");
    printf("4 - Divisão\n");
    printf("Digite a opção: ");
    scanf("%d", &operacao);

    if (operacao < 1 || operacao > 4) {
        printf("Operação inválida!\n");
        return 1;
    }

    printf("\nDigite os valores do vetor A:\n");
    for (int i = 0; i < 5; i++) {
        printf("A[%d]: ", i);
        scanf("%d", &A[i]);
    }

    printf("\nDigite os valores do vetor B:\n");
    for (int i = 0; i < 5; i++) {
        printf("B[%d]: ", i);
        scanf("%d", &B[i]);
    }

    printf("\nResultado no vetor C:\n");
    for (int i = 0; i < 5; i++) {
        switch (operacao) {
            case 1:
                C[i] = A[i] + B[i];
                break;
            case 2:
                C[i] = A[i] - B[i];
                break;
            case 3:
                C[i] = A[i] * B[i];
                break;
            case 4:
                if (B[i] == 0) {
                    printf("Erro: Divisão por zero em C[%d]!\n", i);
                    C[i] = 0;
                } else {
                    C[i] = A[i] / B[i];
                }
                break;
        }
        printf("C[%d] = %d\n", i, C[i]);
    }

    return 0;
}

