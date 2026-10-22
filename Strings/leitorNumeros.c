#include <stdio.h>

/* Ler número até que a letra 's' ou 'S' seja informada */
int main(void)
{
    char letra = ' ';
    int num;

    while(letra != 's' && letra != 'S'){
        printf("Digite um número:\n");
        scanf("%d", &num);
        printf("Número: %d\n", num);

        printf("Deseja continuar?\n");
        scanf(" %c", &letra);
    }
    return 0;
}
