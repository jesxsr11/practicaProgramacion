#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, num, den;
    int signo;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    for (i = 0, sx = 0; i < n; i++)
    {
        signo = (i % 2 == 0) ? 1 : -1;
        
        /* 1. Potencia x^(2i) desde cero */
        for (j = 0, num = 1.0; j < 2 * i; j++) num *= x;
        
        /* 2. Factorial (2i)! desde cero */
        for (j = 1, den = 1.0; j <= 2 * i; j++) den *= j;
        
        sx += (signo * num) / den;
    }

    printf("cos(%f) = %f\n", x, sx);
    return 0;
}