#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, sx, powX, x_cuadrado;
    int signo;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    /* Validacion de dominio estricta para la serie principal */
    do {
        printf("Ingrese el valor de x (|x| < 1): ");
        scanf("%f", &x);
        if (fabs(x) >= 1) printf("Error: El valor absoluto de x debe ser menor a 1.\n");
    } while (fabs(x) >= 1);

    x_cuadrado = x * x; /* El salto entre potencias siempre es x^2 */

    for (i = 0, sx = 0, powX = x; i < n; i++)
    {
        signo = (i % 2 == 0) ? 1 : -1;
        sx += (signo * powX) / (2 * i + 1);
        
        /* Producto incremental (Nivel 2) */
        powX *= x_cuadrado; 
    }

    printf("arctan(%f) = %f\n", x, sx);
    return 0;
}