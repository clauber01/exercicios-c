#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {

    int n, i;
    int resposta = 1;

    do {
        printf("Digite um numero: ");
        scanf("%d", &n);

        printf("Tabuada do %d:\n", n);

        for (i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", n, i, n * i);
        }

        printf("Deseja repetir? (sim = 1/n): ");
        scanf(" %d", &resposta);

    } while (resposta == 1 );

    printf("Programa encerrado.\n");

    return 0;
}








