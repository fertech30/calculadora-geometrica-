#include <stdio.h>
#define PI 3.1416

int main() {
    int opcion;
    float base, altura, radio, largo, ancho, area, perimetro;

    printf("1. Calcular area de un triangulo\n");
    printf("2. Calcular area de un circulo\n");
    printf("3. Calcular perimetro de un rectangulo\n");
    printf("Ingrese una opcion: ");
    scanf("%d", &opcion);

    switch(opcion) {
        case 1:
            printf("\nHa elegido: Area de un triangulo.\n");
            printf("Ingrese la base: ");
            scanf("%f", &base);
            printf("Ingrese la altura: ");
            scanf("%f", &altura);
            area = (base * altura) / 2;
            printf("El area del triangulo es: %.2f\n", area);
            break;

        case 2:
            printf("\nHa elegido: Area de un circulo.\n");
            printf("Ingrese el radio: ");
            scanf("%f", &radio);
            area = PI * radio * radio;
            printf("El area del circulo es: %.2f\n", area);
            break;

        case 3:
            printf("\nHa elegido: Perimetro de un rectangulo.\n");
            printf("Ingrese el largo: ");
            scanf("%f", &largo);
            printf("Ingrese el ancho: ");
            scanf("%f", &ancho);
            perimetro = 2 * (largo + ancho);
            printf("El perimetro del rectangulo es: %.2f\n", perimetro);
            break;

        default:
            printf("\nOpcion no valida. Por favor ejecute el programa de nuevo.\n");
            break;
    }

    return 0;
}
