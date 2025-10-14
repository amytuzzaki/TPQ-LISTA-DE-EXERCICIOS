//Elabore um algoritmo que leia um número inteiro e imprima seu sucessor e seu 
//antecessor.

#include <stdio.h>
int main()
{
    int numero1, numeroSucessor, numeroAntecessor;

    printf("\n Digite um numero:");
    scanf("%d", &numero1);

    numeroAntecessor = numero1 - 1;
    numeroSucessor = numero1 + 1;

    printf("\nO numero antecessor eh %d ", numeroAntecessor);
    printf("\nO numero sucessor eh %d", numeroSucessor);
    
    

    
    return 0;
}