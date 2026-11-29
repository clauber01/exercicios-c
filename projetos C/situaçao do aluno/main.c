#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	float nota1;
	float nota2;
    float nota3;
	float media;
	
	media = (nota1+nota2+nota3)/3;
	
		printf("digite qual foi a sua primeira nota: ");
		scanf("%d",&nota1);
	
	printf("digite qual foi a sua segunda nota: ");
		scanf("%d",&nota2);
	
	printf("digite qual foi a sua terceira nota: ");
		scanf("%d",&nota3);
	
	
   if (media > 7){
	printf("voce esta aprovado ");
    }
   else if (media >= 5){
	printf("voce esta de recuperaçao");
   }
      else{
	printf(" voce ta reprovado, vai estuda vagabundo");
   }
	
	
	
	
	
	
	return 0;
}
