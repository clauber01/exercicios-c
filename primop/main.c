#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	 int n,a;
     int i,resto,div;
       
       
       printf("digite o numero que vc deseja :  ");
       scanf("%d",&n);
       
       for(a=1 ; a<=n ; a++){
       	 	div=0;
       	
       	
       	for(i=1 ; i<=a ; i++){
       		
       		resto = a % i ;
       		if(resto == 0){
			   div++;
       	    }
       	}
       	
       	if(div == 2){
		   printf("%d,  ",a);}
      
       	
       	}

     
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
