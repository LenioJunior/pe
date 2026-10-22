#include <stdio.h>

int main()
{
    int qtde;
    int valor;

    scanf("%d", &qtde);

    for (int i = 0; i < qtde; i++)
    {
        scanf("%d", &valor);
        if (valor == 0)
        {
            printf("NULL\n");
        }
        else
        {

            int result = valor % 2;
            if (result == 0)
            {
                if (valor < 0)
                {
                    printf("EVEN NEGATIVE");
                }
                else
                {
                    printf("EVEN POSITIVE\n");
                }
            }
            else
            {
                if (valor < 0)
                {
                    printf("ODD NEGATIVE\n");
                }
                else
                {
                    printf("ODD POSITIVE\n");
                }
            }
        }
    }

    return 0;
}