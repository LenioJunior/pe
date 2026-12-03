#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUM_ALUNOS 3

typedef struct
{
    char nome[50];
    int idade;
    char disciplinas[5][12];
    int notas[6];
} aluno;

aluno criarAluno(char nome[]){
    aluno aluno = {
        .disciplinas = {"BD", "POO", "Redes", "MM", "Algoritmos"},
        .notas = {1, 2, 3, 4, 5, 6}
    };
    strcpy(aluno.nome, nome);

    return aluno;
}

void forAninhado()
{
    aluno alunos[NUM_ALUNOS];
    char nomes[NUM_ALUNOS][10] = {"Evellyn", "Antonio", "Carlos"};

    for (size_t i = 0; i < NUM_ALUNOS; i++)
    {
        alunos[i] = criarAluno(nomes[i]);
    }

    int largura = sizeof(alunos[0].disciplinas[0]);

    for (size_t a = 0; a < 3; a++) // 1º
    {
        printf("Aluno: %s\n", alunos[a].nome);
        for (size_t d = 0; d < 5; d++) // 2º
        {
            printf("Disciplina: %-*sNotas: ", largura, alunos[a].disciplinas[d]);
            for (size_t n = 0; n < 6; n++) // 3º
            {
                printf("%d ", alunos[a].notas[n]);
            }
            printf("\n");
        }
        printf("------------\n");
    }
}

void exemploStruct()
{
    aluno vetor_alunos[2];

    for (size_t i = 0; i < 2; i++)
    {
        printf("Informe o nome do aluno %d.\n", i + 1);
        scanf(" %s[^49]", vetor_alunos[i].nome);
        scanf("%d", &vetor_alunos[i].idade);
    }

    for (size_t i = 0; i < 2; i++)
    {
        printf("Nome e idade do aluno %d: %s - %d.\n", (i + 1),
               vetor_alunos[i].nome,
               vetor_alunos[i].idade);
    }
}

int main()
{
    forAninhado();
    //exemploStruct();

    return 0;
}