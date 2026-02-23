#include <stdio.h>

int main(){

int  populacao;
char Estado[5], codcarta[5], cidade[20];
int turista;
float area, pib;

printf("Carta 1 \n\n");

        printf("Estado: ");
        scanf("%s", Estado);

        printf("Código da Carta: ");
        scanf("%s", codcarta);

        printf("Nome da Cidade: ");
        scanf("%s", cidade);

        printf("População: ");
        scanf("%d", &populacao);

        printf("Área (em km²): ");
        scanf("%f", &area);

        printf("PIB: ");
        scanf("%f", &pib);

        printf("Número de pontos turísticos: ");
        scanf("%d", &turista);


int  populacao2;
char Estado2[5], codcarta2[5], cidade2[20];
int turista2;
float area2, pib2;


printf("Carta 2 \n\n");


        printf("Estado: ");
        scanf("%s", Estado2);

        printf("Código da Carta: ");
        scanf("%s", codcarta2);

        printf("Nome da Cidade: ");
        scanf("%s", cidade2);

        printf("População: ");
        scanf("%d", &populacao2);

        printf("Área (em km²): ");
        scanf("%f", &area2);

        printf("PIB: ");
        scanf("%f", &pib2);

        printf("Número de pontos turísticos: ");
        scanf("%d", &turista2);

printf("  Carta 01 \n\n");

        printf("Estado: %s\n", Estado);

        printf("Código da carta: %s\n", codcarta);

        printf("Nome da cidade: %s\n", cidade);

        printf("População: %d\n", populacao);

        printf("Área (em km²): %.2f km²\n", area);

        printf("PIB: %.2f Bilhões de reais\n", pib);

        printf("Número de pontos turísticos: %d\n", turista);


printf("  Carta 02 \n\n");

        printf("Estado: %s\n", Estado2);

        printf("Código da carta: %s\n", codcarta2);

        printf("Nome da cidade: %s\n", cidade2);

        printf("População: %d\n", populacao2);

        printf("Área (em km²): %.2f km²\n", area2);

        printf("PIB: %.2f Bilhões de reais\n", pib2);

        printf("Número de pontos turísticos: %d\n", turista2);


return 0;

}