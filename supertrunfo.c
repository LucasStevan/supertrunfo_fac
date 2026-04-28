#include <stdio.h>

// optei por escrever em inglês a fim de aprimorar meu nível de escrita e prática em live coding.

int main()
{

    // variable to cards (card 1)

    char state1;
    char code1[4];
    char nameCity1[50];
    int population1;
    float area1;
    float pib1;
    int turisticPoints1;

    // variable to cards (card 2)
    char state2;
    char code2[4];
    char nameCity2[50];
    int population2;
    float area2;
    float pib2;
    int turisticPoints2;

    // registry card 1
    printf("--- card 1 registry ---\n");
    printf("state (A-H): ");
    scanf(" %c", &state1); //space before %c to CLEAN THE BUFFER ENTRY
    printf("code card (ex: H01): ");
    scanf("%s", code1);
    printf("name city: ");
    scanf(" %[^\n]s", nameCity1);
    printf("population: ");
    scanf("%d", &population1);
    printf("area (km²): ");
    scanf("%f", &area1);
    printf("pib (R$): ");
    scanf("%f", &pib1);
    printf("number of turistic points: ");
    scanf("%d", &turisticPoints1);

    printf("\n");


    // registry card 2
    printf("--- card 2 registry ---\n");
    printf("state (A-H): ");
    scanf(" %c", &state2); //space before %c to CLEAN THE BUFFER ENTRY
    printf("code card (ex: H01): ");
    scanf("%s", code2);
    printf("name city: ");
    scanf(" %[^\n]s", nameCity2);
    printf("population: ");
    scanf("%d", &population2);
    printf("area (km²): ");
    scanf("%f", &area2);
    printf("pib (R$): ");
    scanf("%f", &pib2);
    printf("number of turistic points: ");
    scanf("%d", &turisticPoints2);


    // Data

    printf("\n============================\n");
    printf("card 1:\n");
    printf("state: %c\n", state1);
    printf("code card: %s\n", code1);
    printf("name city: %s\n", nameCity1);
    printf("population: %d\n", population1);
    printf("area (km²): %.2f\n", area1);
    printf("pib (R$): %.2f\n km²\n", pib1);
    printf("number of turistic points: %d\n", turisticPoints1);

    printf("\n--------------------------\n");


    printf("card 2:\n");
    printf("state: %c\n", state2);
    printf("code card: %s\n", code2);
    printf("name city: %s\n", nameCity2);
    printf("population: %d\n", population2);
    printf("area (km²): %.2f\n", area2);
    printf("pib (R$): %.2f\n km²\n", pib2);
    printf("number of turistic points: %d\n", turisticPoints2);

    return 0;

}
