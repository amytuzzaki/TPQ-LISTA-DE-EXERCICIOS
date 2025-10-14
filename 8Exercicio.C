// Elabore um algoritmo que receba o ano de nascimento de uma pessoa, e o ano
// atual, calcule e mostre:
// idade dessa pessoa em anos
// idade dessa pessoa em meses
// idade dessa pessoa em dias
// idade dessa pessoa em semanas

#include <stdio.h>
int main()
{

    int IdadeEmAnos, IdadeEmMeses, IdadeEmDias, IdadeEmSemanas, AnoDeNascimento, ANO_ATUAL = 2025;

    printf("\nInforme o ano, mes e dia de nascimento:\n");
    scanf("%d", &AnoDeNascimento);

    IdadeEmAnos = ANO_ATUAL - AnoDeNascimento;
    IdadeEmMeses = IdadeEmAnos * 12;
    IdadeEmDias = IdadeEmMeses * 30;
    IdadeEmSemanas = IdadeEmMeses * 4;

    printf("\n Idade em Anos: %d", IdadeEmAnos);
    printf("\n Idade em Meses: %d", IdadeEmMeses);
    printf("\n Idade em Dias: %d", IdadeEmDias);
    printf("\n Idade em Semanas: %d", IdadeEmSemanas);

    return 0;
}