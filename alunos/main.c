#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int nota1,nota2,nota3;
	int media;
	
	
	printf("digita qual foi a sua primeira nota?   ");
	scanf("%d",&nota1);
	
	printf("qual foi a sua segunda?     ");
	scanf("%d",&nota2);
	
	printf("de a sua terceira?   ");
	scanf("%d",&nota3);
	
	media = (nota1 + nota2 + nota3) / 3;
	
	if(media >= 7){
		printf("voce foi aprovado, parabens");
	}
	else if( media < 7 && media >= 5) { 
	printf(" voce esta de recuperacao, esdude mais");
	}
	else{
		printf(" voce esta reprovado  burrooooooooooo");
	}
	
	
	return 0;
}
