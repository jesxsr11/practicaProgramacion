#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx;
    float numF, denF, numX;

    do {
        printf("Ingrese el numero de terminos: ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x (|x| < 1): ");
    scanf("%f", &x);

    /* El termino inicial (i=0) es simplemente x */
    sx = x;

    for (i = 1; i < n; i++)
    {
        /* 1. Multiplicacion impares: 1 * 3 * 5... */
        for (j = 1, numF = 1.0; j <= i; j++) numF *= (2 * j - 1);
        
        /* 2. Multiplicacion pares: 2 * 4 * 6... */
        for (j = 1, denF = 1.0; j <= i; j++) denF *= (2 * j);
        
        /* 3. Potencia x^(2i+1) */
        for (j = 0, numX = 1.0; j < 2 * i + 1; j++) numX *= x;
        
        sx += (numF * numX) / (denF * (2 * i + 1));
    }

    printf("arcsin(%f) = %f\n", x, sx);
    return 0;
}