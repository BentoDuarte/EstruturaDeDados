#include<stdio.h>
#include<locale.h>

main(){
	setlocale(LC_ALL, "Portuguese");
	
	char letra;
	
	printf("Informe uma letra: ");
	
	scanf("%c", &letra);//%c armazena apenas o 1 caractere digitado
	
	fflush(stdin); //limpa o buffer do teclado
	
	printf("A letra informada é: %c.\n", letra);
}
