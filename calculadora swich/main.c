#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
    float num1 , num2 ;
    int op;

    printf("---------------menu----------------\n 1 = soma \n 2 = subtracao \n 3 = multiplicacao \n 4 = divisao \n--------------------------- ");


    printf("\n qual vai ser a operacao ?   "); 
    scanf("%d",&op);
    
    printf("qual o  primeiro numero que voce deseja calcular ?  ");
    scanf("%f",&num1);
    
    printf("qual o segundo numero ?   ");
    scanf("%f",&num2);

   switch(op){
   	  case 1 : 
   	    printf("\n    %.0f + %.0f = %.0f",num1,num2,num1 + num2 );
   	
   	    break;
   	  case 2:
   	    printf("\n   %.0f - %.0f = %.0f",num1,num2,num1 - num2 );
   	
   	    break;
   
   	   case 3:
   	    printf("\n   %.0f X %.0f = %.0f",num1,num2,num1 * num2 );
   	
   	    break;
   
   
   	   case 4:
   	     while( num2 == 0  ){
   		
   		  printf("opracao invalida, escolha outro numero :   ");
          scanf("%f",&num2);
   		
   		
	   }
   
   	printf("\n   %.0f / %.0f = %.2f",num1,num2,num1 / num2 );
   	
   	break;
   
   
   
   
   }




	return 0;
}
