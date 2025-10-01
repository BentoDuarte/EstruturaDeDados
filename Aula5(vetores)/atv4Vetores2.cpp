#include<stdio.h>
#include<locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese");

    int x;
    float numeros[7];

    for(x = 0; x < 7; x++){
        printf("\nInforme o %dº número: ", x + 1);
        scanf("%f", &numeros[x]);
    }

    printf("\nExibindo os números armazenados:\n");

    for(x = 0; x < 7; x++){
        printf("\n%dº = %.0f", x + 1, numeros[x]);
    }

    return 0;
}

