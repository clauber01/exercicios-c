#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	float n1,n2,n3,media;

 
   printf("digite a sua primeira nota : ");
   scanf("%f",&n1);

   printf("qual a sua segunda : ");
   scanf("%f",&n2);
   
   printf("e a terceira : ");
   scanf("%f",&n3);

   media = (n1+n2+n3) / 3;
   
   if(media >= 7 ){
   	printf("--------------------------\n   sua media foi %.2f \n vc esta aprovado parabens \n ----------------------------",media);
   }else if(media < 7 && media >= 5){
   		printf("--------------------------\n   sua media foi %.2f \nvc esta de recuperacao, esdude mais\n ---------------------------- ",media);
   }else{
   		printf("--------------------------\n   sua media foi %.2f \n vc esta reprovado burrrooooooooo \n ----------------------------",media);
   }







	return 0;
}
