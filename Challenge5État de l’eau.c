#include <stdio.h>

int main() {
    float celsius;
    printf("Entrez la temperature en Celsius : ");
    scanf("%f", &celsius);

    if (celsius < 0)
        printf("Etat de l'eau : Solide\n");
    else if (celsius < 100)
        printf("Etat de l'eau : Liquide\n");
    else
        printf("Etat de l'eau : Gaz\n");

    return 0;
}
