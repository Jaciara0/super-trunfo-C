#include <stdio.h>

int main() {
    //Declaração das variáveis para primeira carta
    char estado1[20] = "Ceará";
    char codigo1[20] = "F01";
    char nome_cidade1[20] = "Fortaleza";
    int populacao1 = 2687000;
    float area1 = 314.9;
    float pib1 = 143.5;
    int pontos_turisticos1 = 10;
    float densidade_populacional1 = 5622.24;
    float pib_per_capita1 = 53400.00;

    //Declaração das variáveis para segunda carta
    char estado2[20] = "Bahia";
    char codigo2[20] = "F02";
    char nome_cidade2[20] = "Salvador";
    int populacao2 = 2923000;
    float area2 = 706.8;
    float pib2 = 135.5;
    int pontos_turisticos2 = 10;
    float densidade_populacional2 = 4125.32;
    float pib_per_capita2 = 46200.00;

    //Solicitação dos dados da primeira carta
    printf("Digite os dados da primeira carta:\n");

    printf("Digite o estado (A-H): ");
    scanf(" %s", estado1);

    printf("Digite o código da carta: ");
    scanf("%3s", codigo1);

    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade1);

    printf("Digite a população: ");
    scanf("%d", &populacao1);

    printf("Digite a área (Km²): ");
    scanf("%f", &area1);

    printf("Digite o PIB (bilhões): ");
    scanf("%f", &pib1);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontos_turisticos1);

    printf("Digite a densidade populacional: ");
    scanf("%f", &densidade_populacional1);

    printf("Digite o PIB per capita: ");
    scanf("%f", &pib_per_capita1);

    // Calculo da carta 1
    float score1 = (populacao1 / area1) * (pib1 / pontos_turisticos1) * (densidade_populacional1 / pib_per_capita1);
    printf("Score da primeira carta: %.2f\n", score1);

    //Solicitação dos dados da segunda carta
    printf("Digite os dados da segunda carta:\n");

    printf("Digite o estado (A-H): ");
    scanf("%s", estado2);

    printf("Digite o código: ");
    scanf("%s", codigo2);

    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade2);

    printf("Digite a população: ");
    scanf("%d", &populacao2);

    printf("Digite a área: ");
    scanf("%f", &area2);

    printf("Digite o PIB: ");
    scanf("%f", &pib2);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontos_turisticos2);

    printf("Digite a densidade populacional: ");
    scanf("%f", &densidade_populacional2);

    printf("Digite o PIB per capita: ");
    scanf("%f", &pib_per_capita2);

    // Calculo da carta 2
    float score2 = (populacao2 / area2) * (pib2 / pontos_turisticos2) * (densidade_populacional2 / pib_per_capita2);
    printf("Score da segunda carta: %.2f\n", score2);

    // Cálculo do Super Poder para cada carta
    float super_poder1 = (float)populacao1 / area1 + pib1 + (float)pontos_turisticos1 + pib_per_capita1 + (1000.0 / densidade_populacional1);
    float super_poder2 = (float)populacao2 / area2 + pib2 + (float)pontos_turisticos2 + pib_per_capita2 + (1000.0 / densidade_populacional2);


    //Exibição dos resultados - CARTA 1
    printf("\nDados da primeira carta:\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da cidade: %s\n", nome_cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f Km²\n", area1);
    printf("PIB: %.2f bilhões\n", pib1);
    printf("Pontos turísticos: %d\n", pontos_turisticos1);
    printf("Densidade populacional: %.2f hab/km²\n", densidade_populacional1);
    printf("PIB per capita: %.2f reais\n", pib_per_capita1);

    //Exibição dos resultados - CARTA 2
    printf("\nDados da segunda carta:\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da cidade: %s\n", nome_cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f Km²\n", area2);
    printf("PIB: %.2f bilhões\n", pib2);
    printf("Pontos turísticos: %d\n", pontos_turisticos2);
    printf("Densidade populacional: %.2f hab/km²\n", densidade_populacional2);
    printf("PIB per capita: %.2f reais\n", pib_per_capita2);

    // Comparação das cartas atributo a atributo
    printf("\nComparação dos scores:\n");

    // População (maior vence)
    printf("População: %d\n", populacao1 > populacao2);

    // Área (maior vence)
    printf("Área: %d\n", area1 > area2);

    // PIB (maior vence)
    printf("PIB: %d\n", pib1 > pib2);

    // Pontos turísticos (maior vence)
    printf("Pontos turísticos: %d\n", pontos_turisticos1 > pontos_turisticos2);

    // Densidade populacional (maior vence)
    printf("Densidade populacional: %d\n", densidade_populacional1 > densidade_populacional2);

    // PIB per capita (maior vence)
    printf("PIB per capita: %d\n", pib_per_capita1 > pib_per_capita2);

    return 0;

}
