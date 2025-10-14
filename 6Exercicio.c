// Elabore um algoritmo que leia o salário-base de um funcionário, calcule e mostre o
// seu salário a receber, sabendo-se que esse funcionário tem gratificação 20% sobre o
// salário-base, e paga imposto de 15% sobre o salário-base.

#include <stdio.h>
int main()
{

    float salarioBase, salarioReceber, impostoPagar, gratificacaoReceber;

    printf("\n Informe o salario:");
    scanf("%f", &salarioBase);

    gratificacaoReceber = salarioBase * 20 / 100;
    impostoPagar = salarioBase * 15 / 100;
    salarioReceber = salarioBase + gratificacaoReceber - impostoPagar;

    printf("\nGratificacao eh %.2f", gratificacaoReceber);
    printf("\nImposto %.2f", impostoPagar);
    printf("\n O salario eh %.2f", salarioReceber);

    return 0;
}