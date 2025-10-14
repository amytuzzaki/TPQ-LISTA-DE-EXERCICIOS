// Elabore um algoritmo que leia dois valores para as variáveis A e B, efetue a troca
// dos valores de forma que a variável A passe a ter o valor da variável B, e que a variável
// B passe a ter o valor da variável A. Ao final, imprima os valores com a troca efetuada

#include <stdio.h>
int main()
{

    int valorA, valorB, valorC;

    printf("\nDigite o valor A:");
    scanf("%d", &valorA);

    printf("\nDigite o valor B:");
    scanf("%d", &valorB);

    valorC = valorA;
    valorA = valorB;
    valorB = valorC;

    printf("\nValor de A eh %d", valorA);
    printf("\nValor de B eh %d", valorB);

    return 0;
}