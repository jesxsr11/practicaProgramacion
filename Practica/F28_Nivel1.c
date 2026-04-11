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

    for (i = 0, sx = 0; i < n; i++)
    {
        for (j = 0, num = 1.0; j < 2 * i; j++) num *= x;
        for (j = 1, den = 1.0; j <= 2 * i; j++) den *= j;
        
        sx += num / den; /* Sin el alternador de signo */
    }

    printf("cosh(%f) = %f\n", x, sx);
    return 0;
}