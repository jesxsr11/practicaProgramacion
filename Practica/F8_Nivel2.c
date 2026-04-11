#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, fct;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    for (i = 1, sx = 0; i <= n; i++)
    {
        /* Un solo ciclo interno que calcula el producto de (x / k) */
        for (j = 1, fct = 1.0; j <= i; j++) {
            fct *= (x / j);
        }
        
        sx += i * fct;
    }

    printf("x*e^x (%f) = %f\n", x, sx);
    return 0;
}