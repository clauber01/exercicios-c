#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

 main(int argc, char *argv[]) {
	int n,a;
	int i,div,resto;
	
	printf("digite um numero  :  ");
	scanf("%d",&n);

	printf("--------- todos os numeros primos de 1 ate %d ---------- \n",n);

	// esta pegando todos os numeros de 1 ate N
	for(a=1 ; a<=n ; a++){
     div=0;
	
	//esta pegando e dividindo  os numeros pegos ex: || 5 - 5/1 True, 5/2 false, 5/3 false, 5/4 false , 5/5 true || ele e primo
     for(i=1;i<=a;i++){
     	resto = a % i ;
     	if(resto == 0) div++;
       	
	 }
	// verificando se o numero e divisivel por 1 epor ele mesmo. resumundo se ele so divide duas vezes
    if(div == 2) printf("%d , ",a);

	}	
	printf("\n--------------------------------------------------------\n\n________programa encerrado___________\n")	;
	printf("\b.\n");
   system("pause");
	
	
	
	
	
	
	
	
	

	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
