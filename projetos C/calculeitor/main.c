#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	float num1;
	float num2;
	int op;
    int soma;
    int subtracao;
	float divisao;
	int multiplicacao;
	
	printf("------------------menu-----------------\n soma = 1 \n subtracao = 2 \n divisao = 3 \n multiplicacao = 4 \n---------------------------------\n");
	
	printf("\n qual operacao? ");
	scanf("%d",&op);
	
	printf("qual o seu primeiro numero? ");
	scanf("%f",&num1);
	
	printf("qual o seu segundo numero? ");
	scanf("%f",&num2);
	
	switch (op) {
		case 1:
		soma = num1 + num2 ;
		printf("a soma deu %d",soma);
		break;
		
		case 2:
		
		subtracao = num1- num2;
		printf("a subtracao deu %d",subtracao);
		break;
	   	
		   case 3:
		   	
		while(num2 == 0){
			printf("numero invalido escolha outro vagabundo : ");
			scanf("%f",&num2);
		}
		divisao = num1/num2;
		printf("a divisao deu %.2f",divisao);
		break;
		
		case 4:
		
		multiplicacao = num1*num2;
		printf("a multiplicacao deu %d",multiplicacao);
		break;
		
	
		   
		   
		   }
	
		return 0;
}
