#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	printf("-----------------MENU---------------------\n 1 = soma \n 2 = subtracao \n 3 = multiplicacao \n 4 = divisao \n ----------------------------");
	
	float num1;
	float num2;
	int op;
	
	printf(" \n escolha o primeiro numero : ");
	scanf("%f",&num1);
	
	printf("\n escolha o segundo numero : ");
	scanf("%f",&num2);
	
	printf("\n qual vai ser a operacao : ");
	scanf("%d",&op);
	
	printf("-----------------------------------");
    
	switch (op) {
	
    
    case 1 :  printf("\n  a soma dos numeros deu : %.0f ",num1 + num2);
    break ;
    
    case 2:   printf("\n  a subtracao dos numeros deu : %.0f ", num1 - num2);
	break ; 
	
	case 3 :  printf("\n  a multiplicacao dos numeros deu : %.0f ", num1 * num2);
	break ; 
	
	case 4 :  while (num2 == 0) {
	
    printf (" \n  o segundo numero nao e divisivel, escolha outro numero :  ");
	scanf ("%f",&num2);
    }
	
	printf("\n =========== a divisao dos numeros deu : %.2f ===============", num1 / num2);
	
	
	break ; 
	
	default : printf("\n operacao invalida");
	break;
    }  
	
	return 0;
}
