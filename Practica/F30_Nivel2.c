#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, powX, fraccion;
    int signo;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    /* Validacion estricta de dominio */
    do {
        printf("Ingrese x (|x| < 1): ");
        scanf("%f", &x);
        if (fabs(x) >= 1) printf("Error: Dominio excedido.\n");
    } while (fabs(x) >= 1);

    sx = x;
    powX = x;

    for (i = 1; i < n; i++)
    {
        signo = (i % 2 == 0) ? 1 : -1;
        
        /* Incremento de potencia Nivel 2 */
        powX *= (x * x);
        
        /* Un solo ciclo para la fraccion: (2i)! / (4^i * (i!)^2) */
        for (j = 1, fraccion = 1.0; j <= i; j++) {
            fraccion *= (float)(2 * j - 1) / (2 * j);
        }
        
        sx += (signo * fraccion * powX) / (2 * i + 1);
    }

    printf("csenh(%f) = %f\n", x, sx);
    return 0;
}