#include <stdio.h>

int main() {
    float a, b;
    printf("Entrez deux nombres : ");
    scanf("%f %f", &a, &b);

    printf("a + b = %.2f\n", a + b);
    printf("a - b = %.2f\n", a - b);
    printf("a * b = %.2f\n", a * b);
    if (b != 0)
        printf("a / b = %.2f\n", a / b);
    else
        printf("Division par zero impossible.\n");

    return 0;
}
