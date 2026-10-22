#include <stdio.h>
#define TAM 5

int main()
{
    int notas[TAM] = {5, 3, 8, 1, 4};
    int temp;

    for (int i = 0; i < TAM; i++){
        for (int j = 0; j < TAM; j++)
        {
            if(notas[i] < notas[j]){
                temp = notas[i];
                notas[i] = notas[j];
                notas[j] = temp;
            }
        }
    }
        
    for (int i = 0; i < TAM; i++)
    {
        printf("%d ", notas[i]);
    }

    return 0;
}