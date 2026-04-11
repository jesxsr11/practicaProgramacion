#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, num, den;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    for (i = 1, sx = 0; i <= n; i++)
    {
        /* 1. Potencia desde cero con ciclo interno */
        for (j = 0, num = 1.0; j < i; j++) {
            num *= x;
        }
        
        /* 2. Factorial desde cero con ciclo interno */
        for (j = 1, den = 1.0; j <= i; j++) {
            den *= j;
        }
        
        sx += (i * num) / den;
    }

    printf("x*e^x (%f) = %f\n", x, sx);
    return 0;
}