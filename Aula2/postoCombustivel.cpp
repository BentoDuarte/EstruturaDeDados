#include <stdio.h>
#include <include.h>

int main() {
    char tipoCombustivel;
    float litros, precoLitro, desconto, valorTotal, valorComDesconto;
    
    setLocale(LC_ALL, "Portuguese");

    float precoAlcool = 3.49;
    float precoGasolina = 5.49;

    printf("Digite o tipo de combustível (A para Álcool, G para Gasolina): ");
    scanf(" %c", &tipoCombustivel);

    printf("Digite a quantidade de litros vendidos: ");
    scanf("%f", &litros);

    if (tipoCombustivel == 'A' || tipoCombustivel == 'a') {
        precoLitro = precoAlcool;
        if (litros <= 20) {
            desconto = 0.03;
        } else {
            desconto = 0.05;
        }
    } else if (tipoCombustivel == 'G' || tipoCombustivel == 'g') {
        precoLitro = precoGasolina;
        if (litros <= 20) {
            desconto = 0.04;
        } else {
            desconto = 0.06; 
        }
    } else {
        printf("Tipo de combustível inválido.\n");
        return 1; 
    }

    valorTotal = litros * precoLitro;
    valorComDesconto = valorTotal - (valorTotal * desconto);

    printf("Valor a ser pago: R$ %.2f\n", valorComDesconto);

    return 0;
}

