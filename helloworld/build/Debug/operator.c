#include <stdio.h>
#include <string.h>

int main() {

    // CARTA 1
    char pais1[30] = "Brasil";
    int populacao1 = 203;
    float area1 = 8515.0;
    float pib1 = 2200.0;
    float densidade1 = 25.0;

    // CARTA 2
    char pais2[30] = "Japao";
    int populacao2 = 125;
    float area2 = 377.0;
    float pib2 = 4900.0;
    float densidade2 = 330.0;

    int atributo1, atributo2;

    float valor1Carta1, valor1Carta2;
    float valor2Carta1, valor2Carta2;

    float somaCarta1, somaCarta2;

    // MENU PRINCIPAL
    printf("===== SUPER TRUNFO =====\n");

    printf("\nEscolha o PRIMEIRO atributo:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Densidade Demografica\n");

    scanf("%d", &atributo1);

    // PRIMEIRO ATRIBUTO
    switch(atributo1) {

        case 1:
            valor1Carta1 = populacao1;
            valor1Carta2 = populacao2;
            break;

        case 2:
            valor1Carta1 = area1;
            valor1Carta2 = area2;
            break;

        case 3:
            valor1Carta1 = pib1;
            valor1Carta2 = pib2;
            break;

        case 4:
            valor1Carta1 = densidade1;
            valor1Carta2 = densidade2;
            break;

        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    // SEGUNDO MENU DINÂMICO
    printf("\nEscolha o SEGUNDO atributo:\n");

    if(atributo1 != 1)
        printf("1 - Populacao\n");

    if(atributo1 != 2)
        printf("2 - Area\n");

    if(atributo1 != 3)
        printf("3 - PIB\n");

    if(atributo1 != 4)
        printf("4 - Densidade Demografica\n");

    scanf("%d", &atributo2);

    // NÃO PODE REPETIR
    if(atributo1 == atributo2) {
        printf("Voce escolheu o mesmo atributo duas vezes!\n");
        return 0;
    }

    // SEGUNDO ATRIBUTO
    switch(atributo2) {

        case 1:
            valor2Carta1 = populacao1;
            valor2Carta2 = populacao2;
            break;

        case 2:
            valor2Carta1 = area1;
            valor2Carta2 = area2;
            break;

        case 3:
            valor2Carta1 = pib1;
            valor2Carta2 = pib2;
            break;

        case 4:
            valor2Carta1 = densidade1;
            valor2Carta2 = densidade2;
            break;

        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    // SOMA DOS ATRIBUTOS
    somaCarta1 = valor1Carta1 + valor2Carta1;
    somaCarta2 = valor1Carta2 + valor2Carta2;

    // RESULTADOS
    printf("\n===== RESULTADO =====\n");

    printf("\n%s:\n", pais1);
    printf("Atributo 1: %.2f\n", valor1Carta1);
    printf("Atributo 2: %.2f\n", valor2Carta1);
    printf("Soma: %.2f\n", somaCarta1);

    printf("\n%s:\n", pais2);
    printf("Atributo 1: %.2f\n", valor1Carta2);
    printf("Atributo 2: %.2f\n", valor2Carta2);
    printf("Soma: %.2f\n", somaCarta2);

    // OPERADOR TERNÁRIO
    printf("\n===== VENCEDOR =====\n");

    (somaCarta1 > somaCarta2)
        ? printf("%s venceu!\n", pais1)
        : (somaCarta2 > somaCarta1)
            ? printf("%s venceu!\n", pais2)
            : printf("Empate!\n");

    return 0;
}