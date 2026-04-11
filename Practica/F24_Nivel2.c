#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i, j;
    float x, sx, coef, powX;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    do {
        printf("Ingrese el valor de x (|x| < 1): ");
        scanf("%f", &x);
        if (fabs(x) >= 1) printf("Error: Dominio excedido.\n");
    } while (fabs(x) >= 1);

    sx = x;
    powX = x;

    for (i = 1; i < n; i++)
    {
        /* Ciclo interno unificado para la fraccion */
        for (j = 1, coef = 1.0; j <= i; j++) {
            coef *= (float)(2 * j - 1) / (2 * j);
        }
        
        /* Incremento de potencia Nivel 2 */
        powX *= (x * x);
        
        sx += (coef * powX) / (2 * i + 1);
    }

    printf("arcsin(%f) = %f\n", x, sx);
    return 0;
}