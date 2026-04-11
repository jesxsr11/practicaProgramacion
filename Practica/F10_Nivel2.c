#include <stdio.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, P;
    int signo;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    /* Validacion de dominio estricta */
    do {
        printf("Ingrese el valor de x (-1 < x <= 1): ");
        scanf("%f", &x);
        if (x <= -1 || x > 1) printf("Error: x fuera de dominio.\n");
    } while (x <= -1 || x > 1);

    for (i = 1, sx = 0, P = x; i <= n; i++)
    {
        signo = (i % 2 != 0) ? 1 : -1;
        sx += (signo * P) / i;
        
        /* Actualizacion incremental de la potencia */
        P *= x;
    }

    printf("ln(1 + %f) = %f\n", x, sx);
    return 0;
}