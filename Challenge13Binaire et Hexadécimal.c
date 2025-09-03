#include <stdio.h>

void printBinary(int n) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
    }
}

int main() {
    int n;
    printf("Entrez un entier : ");
    scanf("%d", &n);

    printf("En binaire : ");
    printBinary(n);
    printf("\nEn hexadecimale : %X\n", n);

    return 0;
}
