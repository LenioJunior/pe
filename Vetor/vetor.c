#include <stdio.h>
#include <stdlib.h>

/*
Utilize o vetor [4, 7, 1, 2, 9, 22, 17, 15, 3, 1] como exemplo inicial. Implemente as funcionalidades listados abaixo.
1) Busca: Solicite ao usuário um número. Este número deve ser pesquisado no vetor, retornando a posição do vetor em que este número se encontra.
2) Máximo e mínimo com índices: Encontrar o valor máximo e o valor mínimo, apresentando os valores encontrados, bem como também apresentando os índices em que o valor mínimo e o valor máximo foram encontrados.
3) Amplitude: maior valor - menor valor: No item anterior foi encontrado o valor máximo e o valor mínimo. A amplitude é apresentada subtraindo o valor máximo do valor mínimo.
4) Contar com condição (aprovados): Solicite ao usuário um valor considerado para aprovação, por exemplo o número 6.
Apresente todos os valores do vetor que são maiores ou iguais ao número informado pelo usuário e também os valores que são menores do que o número informado.
5) Exibir %Aprovados e %Reprovados: No item anterior foram exibidos os valores que representam os aprovados e reprovados.
Agora exiba o percentual de aprovados e reprovados em relação ao total.
6) Busca todas as ocorrências: Solicite ao usuário um número. Exiba todas as ocorrências do número informado no vetor, mostrando também os índices em que foram encontrados.
7) Altere o código desenvolvido para que o número de elementos do vetor seja informado pelo usuário, e os valores sejam informados pelo usuário.
*/

void aguardar()
{
    char c;
    while ((c = getchar()) != '\n')
        ;

    printf("Pressione qualquer tecla para continuar\n");
    getchar();
}

int main()
{
    int numero, contador, opcao = -1, minimo = 10000000, maximo = -10000000;
    int vetor[] = {4, 7, 1, 2, 9, 22, 17, 15, 3, 1};
    char c;

    do
    {
        printf("------ Operações com Vetores ------\n\n");
        printf("1) Buscar número no vetor\n");
        printf("2) Encontrar mínimo e máximo\n");
        printf("3) Informar amplitude\n");
        printf("4) Contar com condição\n");
        printf("5) Buscar todas as ocorrências de número no vetor\n");
        printf("6) Sair\n");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            printf("Informe um número para buscar:\n");
            scanf("%d", &numero);

            for (contador = 0; contador < 10; contador++)
            {
                if (vetor[contador] == numero)
                {
                    printf("Número %d encontrado na posição %d.\n", numero, contador + 1);
                    break;
                }
            }
            if (contador >= 10)
            {
                printf("Número %d não encontrado no vetor\n", numero);
            }
            aguardar();
            break;
        case 2:
            for (contador = 0; contador < 10; contador++)
            {
                if (vetor[contador] < minimo)
                {
                    minimo = vetor[contador];
                }
                if (vetor[contador] > maximo)
                {
                    maximo = vetor[contador];
                }
            }
            printf("O menor e maior número do vetor são '%d' e '%d' respectivamente\n", minimo, maximo);
            aguardar();
            break;
        case 3:
            for (contador = 0; contador < 10; contador++)
            {
                if (vetor[contador] < minimo)
                {
                    minimo = vetor[contador];
                }
                if (vetor[contador] > maximo)
                {
                    maximo = vetor[contador];
                }
            }
            printf("A amplitude entre o maior e menor número do vetor é: %d.\n", maximo - minimo);
            aguardar();
            break;
        case 4:
            printf("Informe um número para filtrar no vetor os números que são maiores ou iguais.\n");
            scanf("%d", &numero);

            int maiorIgual = 0, menor = 0;
            for (contador = 0; contador < 10; contador++)
            {
                if (vetor[contador] >= numero)
                {
                    maiorIgual++;
                }
                else
                {
                    menor++;
                }
            }
            printf("Número informado: '%d'\nQuantidade de maiores ou iguais: '%d'\nQuantidade de menores: '%d'.\n",
                   numero, maiorIgual, menor);
            aguardar();
            break;
        case 5:
            printf("Informe um número para buscar:\n");
            scanf("%d", &numero);
            int encontrado = -1;

            for (contador = 0; contador < 10; contador++)
            {
                if (vetor[contador] == numero)
                {
                    printf("Número '%d' encontrado na posição '%d'.\n", numero, contador + 1);
                    encontrado = 0;
                }
            }
            if (encontrado == -1)
            {
                printf("Número %d não encontrado no vetor\n", numero);
            }
            aguardar();
            break;
        case 6:
            break;
        default:
            printf("Opção Inválida!\n");
            break;
        }

    } while (opcao != 6);

    printf("Saindo do programa\n");

    return 0;
}