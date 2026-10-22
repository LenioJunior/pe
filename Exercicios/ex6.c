// #define _USE_MATH_DEFINES
#include <stdio.h>
#include <math.h>

/*
Escreva um programa que leia o raio de um círculo e exiba:
• Área: A = π * r2
• Perímetro: P = 2 * π * r
Use π = 3.14159 como constante definida no código.
Exiba os resultados com 2 casas decimais.
*/
int main()
{
    float raio;
    double area;
    double perimetro;

    printf("Informe o raio: ");
    scanf("%f", &raio);

    area = M_PI * pow(raio, 2);
    perimetro = 2 * M_PI * raio;

    printf("Área: %.2f\n", area);
    printf("Perímetro: %.2f\n", perimetro);

    return 0;
}