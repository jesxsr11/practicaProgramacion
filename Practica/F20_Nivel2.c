#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, fct;
    int signo;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    printf("Ingrese el valor de x: ");
    scanf("%f", &x);

    for (i = 0, sx = 0; i < n; i++)
    {
        signo = (i % 2 == 0) ? 1 : -1;
        
        /* Producto incremental Nivel 2 */
        for (j = 1, fct = 1.0; j <= 2 * i; j++) {
            fct *= (x / j);
        }
        
        sx += signo * fct;
    }

    printf("cos(%f) = %f\n", x, sx);
    return 0;
}