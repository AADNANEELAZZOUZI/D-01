#include <stdio.h>

int main() {
    int n, d1, d2, d3, d4;
    printf("Entrez un nombre a 4 chiffres : ");
    scanf("%d", &n);

    d1 = n / 1000;         // premier chiffre
    d2 = (n / 100) % 10;   // deuxieme
    d3 = (n / 10) % 10;    // troisieme
    d4 = n % 10;           // dernier

    printf("Inverse = %d%d%d%d\n", d4, d3, d2, d1);

    return 0;
}
