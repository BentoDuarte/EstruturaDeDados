#include <stdio.h>
#include<locale.h>

int main() {
    int idAluno;
    float nota1, nota2, nota3, nota4, media;
    char conceito;
    char* situacao;
    
    setlocale(LC_ALL, "Portuguese");

    printf("Digite o número de identificação do aluno: ");
    scanf("%d", &idAluno);

    printf("Digite as 4 notas do aluno:\n");
    scanf("%f %f %f %f", &nota1, &nota2, &nota3, &nota4);

    media = (nota1 + nota2 + nota3 + nota4) / 4.0;

    if (media >= 9.0 && media <= 10.0) {
        conceito = 'A';
        situacao = "APROVADO";
    } else if (media >= 7.5 && media < 9.0) {
        conceito = 'B';
        situacao = "APROVADO";
    } else if (media >= 6.0 && media < 7.5) {
        conceito = 'C';
        situacao = "APROVADO";
    } else if (media >= 4.0 && media < 6.0) {
        conceito = 'D';
        situacao = "REPROVADO";
    } else {
        conceito = 'E';
        situacao = "REPROVADO";
    }

    printf("\nNúmero do aluno: %d\n", idAluno);
    printf("Média: %.2f\n", media);
    printf("Conceito: %c\n", conceito);
    printf("Situação: %s\n", situacao);

    return 0;
}

