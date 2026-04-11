#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float sx, den;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    for (i = 1, sx = 0; i <= n; i++)
    {
        /* Calculo del denominador apoyado 100% en el indice 'i' */
        den = i * (i + 2);
        sx += 1.0 / den;
    }

    printf("Aproximacion de 3/4 = %f\n", sx);
    return 0;
}