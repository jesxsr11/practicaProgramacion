#include <stdio.h>
#include <math.h>

int main(int argc, char *argv[])
{
    int n, i;
    float x, alpha, sx, t;

    do {
        printf("Ingrese el numero de terminos (n >= 1): ");
        scanf("%d", &n);
    } while (n < 1);

    /* Validacion de dominio estricta */
    do {
        printf("Ingrese x (|x| < 1): ");
        scanf("%f", &x);
        if (fabs(x) >= 1) printf("Error: el valor absoluto de x debe ser menor a 1.\n");
    } while (fabs(x) >= 1);

    printf("Ingrese alpha: ");
    scanf("%f", &alpha);

    /* Termino 0 es 1 */
    sx = 1.0;
    t = 1.0;

    for (i = 1; i < n; i++)
    {
        /* Recurrencia: el termino siguiente se arma con el anterior */
        t *= (x * (alpha - i + 1)) / i;
        sx += t;
    }

    printf("(1 + %f)^%f = %f\n", x, alpha, sx);
    return 0;
}