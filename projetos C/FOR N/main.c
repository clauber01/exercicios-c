#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
    int n ;
	int i ;
	int soma = 0;
    int somapares = 0;
    

    printf("Digite um numero: ");
    scanf("%d", &n);

    for(i = 0; i <= n; i++) {
        soma += i;

       	printf(" %d mais a anterior deu = %d\n ", i ,soma);
        
    if ( i % 2 == 0){
	somapares += i;
    	printf(" \n a soma dos pares deu = %d\n\n ",somapares);
	}

    }
	
	
	return 0;
}
