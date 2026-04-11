#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float sx;
    float den;

    /* Validación con do-while (uso equilibrado de ciclos) */
    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    for (i = 0, sx = 0; i < n; i++)
    {
        /* Calculo directo reconstruyendo el numero impar desde la 'i' */
        den = (2 * i + 1) * (2 * i + 1);
        sx += 1.0 / den;
    }

    printf("Aproximacion de pi^2/8 = %f\n", sx);
    return 0;
}