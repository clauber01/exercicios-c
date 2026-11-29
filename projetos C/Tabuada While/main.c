#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int i = 0;
	int num;
	int num2;
	int c;
	int rep= 1;
	
	printf("qual o numero que vc deseja a tabuada ? ");
	scanf("%d",&num);
	
while( i <= 10){
		
		printf("%d X %d = %d\n",num,i,num *i);
		
		
		
		i++;
		
	if(i > 10){
			
		    printf("----vc deseja fazer  outra tabuada-------\n digite 1 e depois o numero que vc deseja fazer a tabuada\n       (caso nao queira digite 0 e depois 0 )   ");
			scanf("%d",&rep);
			scanf("%d",&num2);
		    
	    while(rep!=0){
		
		    if(i >10){
			
		
	
	
	            while( c <= 10){
		
	            printf("%d X %d = %d\n",num2,c,num2*c);
	            c++;
	           }
	
            }
    printf("digite 0 para encerrar ");
	scanf("%d",&rep)	;
		
	}
    }
	}




		

	
		
	
	
	
	
	
	
	return 0;
}
