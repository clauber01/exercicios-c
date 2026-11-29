#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i,num;
	int rep;
	
	do{
		printf("digite o numero  ");
		scanf("%d",&num);
		
		for(i=1;i<=10;i++){
		printf("%d X %d = %d",i,num,i*num);
	    }
		
		
		printf("deseja fazer a tabuada novamente  (1 = sim/0 = nao)");
		scanf("%d",rep);
		}
		
    while (rep == 1 );
		
		printf("____programa encerrado_____");
		

	
	
	
	
	
	
	return 0;
}
