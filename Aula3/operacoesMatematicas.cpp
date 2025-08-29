#include <stdio.h>
#include<math.h>
#include<stdlib.h>
#include<locale.h>

main(){
	setlocale(LC_ALL, "Portuguese");
	int op, x, y;
	float z;
	
	do{
		system("cls");
		printf("\n############################");
		printf("\n DIGITE A OPÇÃO DESEJADA ");
		printf("\n 1 - Raiz quadrada");
		printf("\n 2 - Potência");
		printf("\n 3 - Seno");
		printf("\n 4 - Logaritmo");
		printf("\n 5 - Multiplicação");
		printf("\n 6 - Adição");
		printf("\n 7 - Área Quadrado");
		printf("\n 0 - Sair\n");
		scanf("%d", &op);
		printf("\n############################");
		
		switch(op){
			case 1: {
				printf("\n######## RAIZ QUADRADA ###############");
				printf("\n Digite o valor:");
				scanf("%d", &x);
				z = sqrt(x);
				printf("\nA raiz quadrada do valor %d é: %.2f\n", x, z);
				system("pause");
				break;
			}
			case 2: {
				printf("\n######## POTÊNCIA ###############");
				printf("\n Digite o valor:");
				scanf("%d", &x);
				printf("\n Valor do expoente:", x, z);
				scanf("%d", &y);
				z = pow(x,y);
				printf("\nA potência do valor %d com expoente %d é: %f\n", x, y, z);
				system("pause");
				break;
			}
			case 3: {
				printf("\n######## SENO ###############");
				printf("\n Digite o angulo:");
				scanf("%d", &x);
				z = sin(x);
				printf("\nO angulo %d tem sendo de: %.2f\n", x, z);
				system("pause");
				break;
			}
			case 4: {
				printf("\n######## LOGARITMO ###############");
				printf("\n Digite o valor:");
				scanf("%d", &x);
				z = log(x);
				printf("\nO logatimo do valor %d é: %.2f\n", x, z);
				system("pause");
				break;
			}
			case 5: {
				printf("\n######## MULTIPLICAÇÃO ###############");
				printf("\n Digite o valor 1:");
				scanf("%d", &x);
				printf("\n Digite o valor 2:");
				scanf("%d", &y);
				z = x * y;
				printf("\nA multiplicação de %d com %d é: %.2f\n", x, y, z);
				system("pause");
				break;
			}
			case 6: {
				printf("\n######## ADIÇÃO ###############");
				printf("\n Digite o valor 1:");
				scanf("%d", &x);
				printf("\n Digite o valor 2:");
				scanf("%d", &y);
				z = x + y;
				printf("\nA adição de %d com %d é: %.2f\n", x, y, z);
				system("pause");
				break;
			}
			case 7: {
				printf("\n######## ÁREA QUADRADO ###############");
				printf("\n Digite o valor da base:");
				scanf("%d", &x);
				printf("\n Digite o valor da altura:");
				scanf("%d", &y);
				z = x * y;
				printf("\nA área do quadrado de bae %d e altura %d é: %.2f\n", x, y, z);
				system("pause");
				break;
			}
			case 0: printf("\n######### SAIR #########");break;
			default:printf("\nDIGITE UMA OPÇÃO VÁLIDA\n");system("pause");break;
		}
	}while(op != 0);
}
