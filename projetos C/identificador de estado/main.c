#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {

	int numero;
	
	printf("qual o numero? ");
	scanf("%d", &numero);
	
	if(numero % 2 == 0){
		printf("ele é par\n");
		
	}
	else{
		printf("ele é impar\n");
	}
	
	if(numero > 0){
		printf("seu numero e positivo\n");
	}
	else if(numero < 0 ){
	printf("seu numero e negativo\n");
	}
	else{
		printf("seu numero e 0\n");
	}
	
	
	
	
	
	
	
	
	return 0;
}
