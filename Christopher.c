#include <stdio.h>

int main() {
    float promedio1, promedio2, prom;

    printf("ingresa un promedio: ");
    scanf("%f", &promedio1);

    while (promedio1 < 0) {
        printf("Error: no se permiten numeros negativos.\n");
        printf("ingresa un promedio: ");
        scanf("%f", &promedio1);
    }

    printf("ingresa un promedio: ");
    scanf("%f", &promedio2);

    while (promedio2 < 0) {
        printf("Error: no se permiten numeros negativos.\n");
        printf("ingresa un promedio: ");
        scanf("%f", &promedio2);
    }

    prom = (promedio1 + promedio2) / 2;

    if (prom >= 14) {
        printf("es estudiante aprobo con: %.2f\n", prom);
    } else {
        printf("es estudiante reprobo con: %.2f\n", prom);
    }

    return 0;
}
