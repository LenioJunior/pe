#include <stdio.h>

int main(void)
{

    int n = 3;

    // for (int i = 1; i <= n; i++)
    // {
    //     // Espaços (n - i espaços)
    //     for (int j = 1; j <= n - i; j++)
    //         printf(" ");

    //     // Asteriscos (2*i - 1 asteriscos)
    //     for (int j = 1; j <= 2 * i - 1; j++)
    //         printf("*");

    //     printf("\n");
    // }

for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= i; j++) {
        printf("*");
    }
    printf("\n");
}


    return 0;
}
