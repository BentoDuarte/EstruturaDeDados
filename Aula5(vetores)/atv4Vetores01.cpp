#include<stdio.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL, 'Portuguese')
	
	int x;
	int vetor[] = {1,2,3,4,5,6,7,8,9,10};
	
	for(x = 0;x <=10; x++){
		printf("\nVETOR EXEMPLO: [%d] = %d", x, vetor[x]);
	}
	return 0;
}
