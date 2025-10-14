// Escreva um programa em em Portugol que solicite ao usuário dois números reais e //
// depois forneça o resultado da soma, subtração, multiplicação e divisão entre os //
// números informados.

#include <stdio.h>

int main()
{

    float numero1, numero2, resultadoDaSoma, resultadoDaSubtracao, resultadoDaMultiplicacao, resultadoDaDivisao;

    printf("\nDigite o Primeiro Numero:");
    scanf("%f", &numero1);

    printf("\nDigite o Segundo Numero:");
    scanf("%f", &numero2);

    resultadoDaSoma = numero1 + numero2;
    resultadoDaSubtracao = numero1 - numero2;
    resultadoDaMultiplicacao = numero1 * numero2;
    resultadoDaDivisao = numero1 / numero2;

    printf("\n--- RESULTADOS ---");
    printf("\nSoma: %.2f", resultadoDaSoma);
    printf("\nSubtracao: %.2f", resultadoDaSubtracao);
    printf("\nMultiplicacao: %.2f", resultadoDaMultiplicacao);
    printf("\nDivisao: %.2f", resultadoDaDivisao);

    return 0;
}