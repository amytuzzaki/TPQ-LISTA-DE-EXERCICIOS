#include <stdio.h>
int main()
{
    int pes, polegadas, jardas, milhas;

    printf("\n Informe uma medida em Pes:");
    scanf("%d", &pes);

    polegadas = pes * 12;
    jardas = pes / 3;
    milhas = 1760 * jardas;

    printf("\nPolegadas eh: %d", polegadas);
    printf("\nJardas eh:%d", jardas);
    printf("\nMilhas eh: %d", milhas);

    return 0;
}