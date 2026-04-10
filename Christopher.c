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

    if (prom <= 11) {
        printf("el estudiante reprueba con: %.2f\n", prom);
    } else if (prom < 14) {
        printf("el estudiante va a supletorio con: %.2f\n", prom);
    } else {
        printf("el estudiante aprueba con: %.2f\n", prom);
    }
    printf("fin del ejercicio");

    return 0;
}
