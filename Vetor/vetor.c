#include <stdio.h>

/*
    Implementar:
    1) Busca
    2) Máximo e mínimo com índices
    3) Amplitude: maior valor - menor valor
    4) Contar com condição (aprovados)
    5) Exibir %Aprovados e %Reprovados
    6) Busca todas as ocorrências
*/


int main()
{
    int numero = 4;
    // printf("Informe quantos números deseja armazenar:\n");
    // scanf("%d", &numero);

    int vetor[] = {9, 2, 7, 1};
    // for (int i = 0; i < numero; i++)
    // {
    //     printf("Escreva o número %d:\n", i + 1);
    //     scanf("%d", &vetor[i]);
    // }

    int soma = 0;
    float media;
    printf("Números digitados:");
    for (int i = 0; i < numero; i++)
    {
        printf("%d ", vetor[i]);
        soma += vetor[i];
    }

    media = (float)soma / numero;

    printf("\nA soma é: %d. \nA média é: %.5f.", soma, media);

    return 0;
}