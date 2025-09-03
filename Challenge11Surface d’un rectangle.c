#include <stdio.h>

int main() {
    float L, l, surface;
    printf("Entrez la longueur et la largeur : ");
    scanf("%f %f", &L, &l);

    surface = L * l;
    printf("Surface = %.2f\n", surface);

    return 0;
}
