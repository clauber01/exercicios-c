#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {


	float nota1;
	float nota2;
    float nota3;
	float media;
	
	
	
	printf("digite qual foi a sua primeira nota: ");
	scanf("%f",&nota1);
	
	printf("digite qual foi a sua segunda nota: ");
	scanf("%f",&nota2);
	
	printf("digite qual foi a sua terceira nota: ");
	scanf("%f",&nota3);
	
	media = (nota1+nota2+nota3)/3;
	
   if (media >= 7 ){
	printf("voce esta aprovado ");
    }
    
   else if (media >= 5 & media < 7){
	printf("voce esta de recuperacao");
   }
   
   else{
	printf(" voce ta reprovado, vai estuda vagabundo");
   }
	
	
	
	
	
	
	return 0;






	return 0;
}
