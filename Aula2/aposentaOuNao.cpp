#include <stdio.h>
#include <locale.h>

int main() {
    int codigo, ano_nascimento, ano_ingresso;
    int ano_atual = 2025;
    int idade, tempo_trabalho;
    
    setlocale(LC_ALL, "Portuguese");

    printf("Digite o código do empregado: ");
    scanf("%d", &codigo);

    printf("Digite o ano de nascimento do empregado: ");
    scanf("%d", &ano_nascimento);

    printf("Digite o ano de ingresso na empresa: ");
    scanf("%d", &ano_ingresso);

    idade = ano_atual - ano_nascimento;
    tempo_trabalho = ano_atual - ano_ingresso;

    printf("Idade: %d\n", idade);
    printf("Tempo de trabalho: %d\n", tempo_trabalho);

    if (idade >= 65 || tempo_trabalho >= 30 || (idade >= 60 && tempo_trabalho >= 25)) {
        printf("Pode aposentar\n");
    } else {
        printf("Não pode aposentar\n");
    }

    return 0;
}

