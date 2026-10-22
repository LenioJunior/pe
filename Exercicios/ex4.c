#include<stdio.h>

/* Escreva um programa que leia o preço de um produto e o valor pago pelo cliente. Exiba o troco. */

int main(){
    float valorPago;
    float precoProduto;
    float troco;

    printf("Informe o preço do produto: ");
    scanf("%f", &precoProduto);

    printf("Informe o valor pago: ");
    scanf("%f", &valorPago);

    troco = valorPago - precoProduto;

    printf("Preço do produto:\t\t%8.2f\nValor Pago: \t\t\t%8.2f\nTroco:\t\t\t\t%8.2f\n",
        precoProduto, valorPago, troco);

    return 0;
}