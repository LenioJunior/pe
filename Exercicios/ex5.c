#include<stdio.h>

/* Escreva um programa que leia uma temperatura em Celsius e exiba o valor 
equivalente em Fahrenheit e em Kelvin.
• Fórmula Fahrenheit: F = C * 1.8 + 32
• Fórmula Kelvin: K = C + 273.15 */

int main(){

    float celsius;
    float fahrenheit;
    float kelvin;

    printf("Informe a temperatura em ºC: ");
    scanf("%f", &celsius);

    printf("Fórmula de conversão para Fahrenheit: F = C * 1.8 + 32\n");
    printf("Fórmula de conversão para Kelvin: K = C + 273.15\n");
    
    fahrenheit = (celsius * 1.8) + 32;
    kelvin = celsius + 273.15;

    printf("Temperatura em Fahrenheit: %.2f\n", fahrenheit);
    printf("Temperatura em Kelvin: %.2f\n,", kelvin);

    return 0;
}