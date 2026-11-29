#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
int num;
     
     printf("digite um numero  ");
     scanf("%d",&num);
     
     if(num % 2 == 0){
     	printf("o numero %d e par",num);
      }else{
      	printf("o numero %d e impar",num);
	  }
	  if(num > 0 ){
	   printf(" , e positivo");
	  }else if (num == 0){
	  	printf(", e zero ent e positivo");
	  }else{
	  	printf(", e negativo");
	  }











	return 0;
}
