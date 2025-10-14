#include <stdio.h> //Biblioteca

int main(){ //Função

int numeroUm, numneroDois, resultadoDaDivisao, restoDaDivisao; //Variável 

printf("\nEscreva o primeiro numero:");
scanf("%d", &numeroUm); 

printf("\nEscreva o segundo numero:");
scanf("%d", &numneroDois); 

resultadoDaDivisao = numeroUm / numneroDois;
restoDaDivisao = numeroUm % numneroDois;

printf("\n\nO resultado da divisao do numero eh %d", resultadoDaDivisao);
printf("\n\nO resto da divisao eh %d", restoDaDivisao);

return 0;
}