#include <stdio.h>
#include <math.h>

int main() {
    float r, volume;
    printf("Entrez le rayon de la sphere : ");
    scanf("%f", &r);

    volume = (4.0/3.0) * M_PI * pow(r, 3);
    printf("Volume = %.2f\n", volume);

    return 0;
}
